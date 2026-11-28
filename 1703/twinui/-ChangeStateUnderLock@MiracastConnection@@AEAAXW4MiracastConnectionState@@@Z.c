/*
 * XREFs of ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803F7B60
 * Callers:
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x1803F8FF8 (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x1803F9728 (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803F979C (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803F9B04 (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVIC.c)
 * Callees:
 *     WPP_SF_qSDD @ 0x1803FA178 (WPP_SF_qSDD.c)
 */

void __fastcall MiracastConnection::ChangeStateUnderLock(
        MiracastConnection *this,
        unsigned __int32 newState,
        const _GUID *a3)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qSDD(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Du,
      a3,
      this,
      this->_strDeviceInstanceID._pszStringData,
      this->_currentState,
      newState);
  }
  this->_currentState = newState;
}
