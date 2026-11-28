/*
 * XREFs of ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804DDDBC
 * Callers:
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x180434F50 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804DE2E8 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804D63A0 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x1804DB72C (--$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@S.c)
 *     ??1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804DB958 (--1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1804DC3CC (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x1804DD968 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CManageLibraryLocationBase::_HandleRemoveLocation(CManageLibraryLocationBase *this)
{
  int v2; // eax
  unsigned int v3; // [rsp+20h] [rbp-168h] BYREF
  struct IShellItem *v4; // [rsp+28h] [rbp-160h] BYREF
  __int64 v5[40]; // [rsp+30h] [rbp-158h] BYREF

  if ( (int)CManageLibraryLocationBase::_GetSelectedItem(this, 0LL, &v4) >= 0 )
  {
    v3 = 2;
    LibraryTelemetry::RemoveLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
      (struct wil::details::IFailureCallback *)v5,
      &v3);
    v2 = CManageLibraryLocationBase::OnRemoveItem(this, v4);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v5, v2);
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
    LibraryTelemetry::RemoveLibraryLocation::~RemoveLibraryLocation((LibraryTelemetry::RemoveLibraryLocation *)v5);
  }
}
