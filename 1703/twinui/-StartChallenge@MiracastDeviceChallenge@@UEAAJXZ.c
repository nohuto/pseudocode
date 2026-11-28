/*
 * XREFs of ?StartChallenge@MiracastDeviceChallenge@@UEAAJXZ @ 0x1804054D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_S @ 0x1801E5044 (WPP_SF_S.c)
 */

__int64 __fastcall MiracastDeviceChallenge::StartChallenge(MiracastDeviceChallenge *this)
{
  signed int DeviceInterfaceChallengeContext; // edi
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  DeviceInterfaceChallengeContext = this->_challengeState != MDCS_UNCHALLENGED ? 0x8000000E : 0;
  if ( this->_challengeState == MDCS_UNCHALLENGED )
  {
    DeviceInterfaceChallengeContext = DafCreateDeviceInterfaceChallengeContext(
                                        this->_strDeviceInterfaceID._pszStringData,
                                        &this->_challengeHandle);
    if ( DeviceInterfaceChallengeContext >= 0 )
    {
      DeviceInterfaceChallengeContext = DafChallengeDevicePresence(
                                          this->_challengeHandle,
                                          MiracastDeviceChallenge::DafChallengeCallback,
                                          this);
      if ( DeviceInterfaceChallengeContext >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xBu,
            WPP_76b8e52d5a1a36217f44d69ac3e238a4_Traceguids,
            this->_strDeviceInterfaceID._pszStringData);
        }
        this->_challengeState = MDCS_CHALLENGE_PENDING;
      }
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return (unsigned int)DeviceInterfaceChallengeContext;
}
