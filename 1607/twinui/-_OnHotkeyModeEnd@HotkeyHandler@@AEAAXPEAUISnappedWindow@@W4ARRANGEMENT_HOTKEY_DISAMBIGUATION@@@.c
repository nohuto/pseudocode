/*
 * XREFs of ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18005B374
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18005B4B0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x180037DB0 (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
 *     ?GetVirtualDesktopPinnedApps@MultitaskingData@@UEAA?AV?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@XZ @ 0x180044110 (-GetVirtualDesktopPinnedApps@MultitaskingData@@UEAA-AV-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@.c)
 *     ?_ResetState@HotkeyHandler@@AEAAXXZ @ 0x18005B478 (-_ResetState@HotkeyHandler@@AEAAXXZ.c)
 *     ??1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA@XZ @ 0x18005BD18 (--1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA?AV12@XZ @ 0x18005BD88 (-TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA-AV12@XZ.c)
 *     ?Stop@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAXI@Z @ 0x18005BE70 (-Stop@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAXI@Z.c)
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x18005CFC0 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIAppli.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HotkeyHandler::_OnHotkeyModeEnd(HotkeyHandler *a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // eax
  CSnapAssistControllerBase *v7; // rbx
  __int64 *(__fastcall *v8)(__int64, __int64 *); // rax
  __int64 *VirtualDesktopPinnedApps; // rax
  struct IApplicationView *v10; // rdx
  int (*v11)(CSnapAssistControllerBase *__hidden, struct IApplicationView *); // rax
  int v12; // eax
  __int64 v13[2]; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v14[320]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToCurrentThread((char *)a1 + 96, v14);
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  if ( SnapLayoutHelpers::IsValidSnapRegion((SnapLayoutHelpers *)v6) && a3 == 2 )
  {
    v7 = (CSnapAssistControllerBase *)*((_QWORD *)a1 + 3);
    v8 = *(__int64 *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 112LL);
    if ( v8 == MultitaskingData::GetVirtualDesktopPinnedApps )
      VirtualDesktopPinnedApps = MultitaskingData::GetVirtualDesktopPinnedApps(a2, v13);
    else
      VirtualDesktopPinnedApps = v8(a2, v13);
    v10 = (struct IApplicationView *)*VirtualDesktopPinnedApps;
    v11 = *(int (**)(CSnapAssistControllerBase *__hidden, struct IApplicationView *))(*(_QWORD *)v7 + 32LL);
    if ( v11 == CSnapAssistControllerBase::TriggerSnapAssistFromApplicationArrangedNotification )
      v12 = CSnapAssistControllerBase::TriggerSnapAssistFromApplicationArrangedNotification(v7, v10);
    else
      v12 = ((__int64 (__fastcall *)(CSnapAssistControllerBase *, struct IApplicationView *))v11)(v7, v10);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19B,
        (unsigned int)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)v12,
        v13[0]);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v13);
  }
  HotkeyHandler::_ResetState(a1);
  CSnapComponentTelemetry::WindowArrangementHotkeyMode::Stop(
    (CSnapComponentTelemetry::WindowArrangementHotkeyMode *)v14,
    a3);
  CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode((CSnapComponentTelemetry::WindowArrangementHotkeyMode *)v14);
}
