/*
 * XREFs of ?Initialize@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AEAAJXZ @ 0x180410574
 * Callers:
 *     _lambda_7d9287808daaec279a83df21c129e701_::_lambda_invoker_cdecl_ @ 0x18040B330 (_lambda_7d9287808daaec279a83df21c129e701_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x180417DF4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

__int64 __fastcall wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::Initialize(
        CO_MTA_USAGE_COOKIE *pv)
{
  CO_MTA_USAGE_COOKIE *v1; // rdi
  CO_MTA_USAGE_COOKIE v3; // rbp
  DWORD LastError; // ebx
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  PTP_WORK ThreadpoolWork; // rax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = pv + 5;
  v3 = pv[5];
  if ( v3 )
  {
    LastError = GetLastError();
    CoDecrementMTAUsage(v3);
    SetLastError(LastError);
  }
  *v1 = 0LL;
  v5 = CoIncrementMTAUsage(v1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ThreadpoolWork = CreateThreadpoolWork(
                       (PTP_WORK_CALLBACK)lambda_1f9975cb7f2a372f565670acf46ad214_::_lambda_invoker_cdecl_,
                       pv,
                       0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      pv + 6,
      ThreadpoolWork);
    if ( pv[6] )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x216,
               (__int64)"internal\\sdk\\inc\\wil\\wrlevent.h",
               v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x206,
      (__int64)"internal\\sdk\\inc\\wil\\wrlevent.h",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
