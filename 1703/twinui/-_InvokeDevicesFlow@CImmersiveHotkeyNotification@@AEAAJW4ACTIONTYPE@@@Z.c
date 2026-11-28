/*
 * XREFs of ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18028AFE4
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800FC160 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18028ADE0 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180290DB8 (-_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeDevicesFlow(
        CImmersiveHotkeyNotification *this,
        ACTIONTYPE actionType)
{
  CImmersiveHotkeyNotification *v5; // rcx
  int v6; // ebx
  unsigned __int64 v7; // r8
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int fAllowDeviceDiscovery; // [rsp+40h] [rbp+18h] BYREF

  if ( IsPPIEdition() )
    return 1LL;
  fAllowDeviceDiscovery = 1;
  if ( (int)PolicyManager_GetPolicyInt(L"Experience", L"AllowDeviceDiscovery", &fAllowDeviceDiscovery) >= 0
    && !fAllowDeviceDiscovery )
  {
    return 2147943660LL;
  }
  v6 = CImmersiveHotkeyNotification::_InvokeWin10DevicesFlow(v5);
  if ( v6 < 0 )
  {
    v8 = CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(this, actionType, v7);
    v6 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x31Cu,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v8);
  }
  return (unsigned int)v6;
}
