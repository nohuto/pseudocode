/*
 * XREFs of ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ @ 0x180073B08
 * Callers:
 *     ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x180073ADC (-ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::GetConnectedMonitorCount(TabletModeController *this)
{
  IImmersiveMonitorManager *ptr; // rcx
  DWORD v2; // ebx
  DWORD i; // edx
  HRESULT v5; // eax
  unsigned int connectedMonitorCount[4]; // [rsp+20h] [rbp-378h] BYREF
  _DISPLAY_DEVICEW adapter; // [rsp+30h] [rbp-368h] BYREF
  void *retaddr; // [rsp+398h] [rbp+0h]

  connectedMonitorCount[0] = 0;
  ptr = this->m_monitorManager.ptr_;
  if ( ptr )
  {
    v5 = ptr->GetConnectedCount(ptr, connectedMonitorCount);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2BCu,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v5);
  }
  else
  {
    adapter.cb = 840;
    memset_0(adapter.DeviceName, 0, 0x344uLL);
    v2 = 0;
    for ( i = 0; EnumDisplayDevicesW(0LL, i, &adapter, 0); i = v2 )
    {
      if ( (adapter.StateFlags & 1) != 0 && (adapter.StateFlags & 8) == 0 )
        ++connectedMonitorCount[0];
      ++v2;
    }
  }
  return connectedMonitorCount[0];
}
