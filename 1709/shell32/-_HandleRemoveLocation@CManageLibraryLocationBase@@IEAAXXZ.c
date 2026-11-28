/*
 * XREFs of ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x180461A94
 * Callers:
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A9B50 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180461FE0 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180458F08 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18045A314 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x18045F814 (--1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x180460234 (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z @ 0x180460768 (-StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x180461638 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CManageLibraryLocationBase::_HandleRemoveLocation(CManageLibraryLocationBase *this)
{
  int v2; // eax
  struct IShellItem *v3; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v4[40]; // [rsp+30h] [rbp-158h] BYREF

  if ( (int)CManageLibraryLocationBase::_GetSelectedItem(this, 0LL, &v3) >= 0 )
  {
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v4,
      (__int64)"RemoveLibraryLocation");
    v4[0] = &LibraryTelemetry::RemoveLibraryLocation::`vftable';
    LibraryTelemetry::RemoveLibraryLocation::StartActivity((__int64)v4, 2);
    v2 = CManageLibraryLocationBase::OnRemoveItem(this, v3);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v4, v2);
    ((void (__fastcall *)(struct IShellItem *))v3->lpVtbl->Release)(v3);
    LibraryTelemetry::RemoveLibraryLocation::~RemoveLibraryLocation((LibraryTelemetry::RemoveLibraryLocation *)v4);
  }
}
