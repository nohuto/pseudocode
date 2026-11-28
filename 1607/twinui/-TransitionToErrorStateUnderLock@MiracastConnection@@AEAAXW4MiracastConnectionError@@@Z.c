/*
 * XREFs of ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x1804E1F98
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1804E19BC (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1804E2014 (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1804E238C (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVIC.c)
 * Callees:
 *     WPP_SF_qSDD @ 0x1804E2A20 (WPP_SF_qSDD.c)
 */

PVOID *__fastcall MiracastConnection::TransitionToErrorStateUnderLock(__int64 a1, int a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 144) = v2;
  *(_DWORD *)(a1 + 140) = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qSDD(*((_QWORD *)WPP_GLOBAL_Control + 12), *(_QWORD *)(a1 + 72), a2, v2);
  }
  return MiracastConnection::ChangeStateUnderLock(a1, 6);
}
