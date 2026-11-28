/*
 * XREFs of ?LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800335AC
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?_Do_call@?$_Func_impl@V_lambda_1189dcc090b605535704d68179a49a97_@@V?$allocator@H@std@@X_N@std@@EEAAX$$QEA_N@Z @ 0x1800A79E0 (-_Do_call@-$_Func_impl@V_lambda_1189dcc090b605535704d68179a49a97_@@V-$allocator@H@std@@X_N@std@@.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x180040300 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClient(char *pv)
{
  unsigned int v2; // eax
  bool v3; // zf
  PTP_WORK ThreadpoolWork; // rax
  _TP_WORK *v5; // rcx
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v6 = pv + 528;
  v2 = _Mtx_lock((_Mtx_t)(pv + 528));
  std::_Check_C_return(v2);
  v3 = pv[608] == 0;
  v7 = 1;
  if ( v3 )
  {
    ThreadpoolWork = CreateThreadpoolWork(
                       Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClientWorkerCallback,
                       pv,
                       0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      pv + 616,
      ThreadpoolWork);
    v5 = (_TP_WORK *)*((_QWORD *)pv + 77);
    if ( v5 )
    {
      pv[608] = 1;
      SubmitThreadpoolWork(v5);
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v6);
}
