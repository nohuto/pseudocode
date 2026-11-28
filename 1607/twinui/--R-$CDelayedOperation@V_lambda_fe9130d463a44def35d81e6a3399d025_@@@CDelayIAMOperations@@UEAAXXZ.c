/*
 * XREFs of ??R?$CDelayedOperation@V_lambda_fe9130d463a44def35d81e6a3399d025_@@@CDelayIAMOperations@@UEAAXXZ @ 0x18000A4F0
 * Callers:
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z @ 0x18007B700 (-OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z.c)
 *     ?s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEA70 (-s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$QueueViewManagementTask@V_lambda_bb76ef625fff0069c09a9eb146810aa0_@@@CIAMGlobals@@QEAAJV_lambda_bb76ef625fff0069c09a9eb146810aa0_@@@Z @ 0x180060B24 (--$QueueViewManagementTask@V_lambda_bb76ef625fff0069c09a9eb146810aa0_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDelayIAMOperations::CDelayedOperation<_lambda_fe9130d463a44def35d81e6a3399d025_>::operator()(
        __int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v6 = *(_QWORD *)(a1 + 16);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
  v3 = CIAMGlobals::QueueViewManagementTask<_lambda_bb76ef625fff0069c09a9eb146810aa0_>(v2, &v6);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x1079,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)v3,
      v4);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16), (unsigned int)v3);
  }
}
