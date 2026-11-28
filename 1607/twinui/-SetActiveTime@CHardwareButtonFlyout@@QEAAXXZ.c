/*
 * XREFs of ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x180568D00
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180271DD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z @ 0x18053D440 (-OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x180567AD4 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x1805688A8 (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z @ 0x1805693F4 (-_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z.c)
 */

void __fastcall CHardwareButtonFlyout::SetActiveTime(CHardwareButtonFlyout *this)
{
  __int64 v1; // rdx
  unsigned int v2; // eax

  v1 = *((_QWORD *)this + 4);
  v2 = 0;
  if ( !v1 || !*(_BYTE *)(v1 + 76) )
    v2 = 1;
  *((_DWORD *)this + 24) = _ComputeNotificationDuration(v2);
}
