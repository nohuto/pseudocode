/*
 * XREFs of ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z @ 0x1804052BC
 * Callers:
 *     ?DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z @ 0x180405280 (-DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_S @ 0x1801E5044 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801EB218 (WPP_SF_Sd.c)
 *     ?IsDeviceInterfaceEnabled@@YA_NPEBG@Z @ 0x1803F6554 (-IsDeviceInterfaceEnabled@@YA_NPEBG@Z.c)
 */

void __fastcall MiracastDeviceChallenge::OnDafChallengeComplete(MiracastDeviceChallenge *this, HRESULT hrStatus)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xCu,
      WPP_76b8e52d5a1a36217f44d69ac3e238a4_Traceguids,
      this->_strDeviceInterfaceID._pszStringData,
      hrStatus);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  if ( hrStatus < 0 )
  {
    this->_challengeState = MDCS_CHALLENGED_ERROR;
  }
  else if ( IsDeviceInterfaceEnabled(this->_strDeviceInterfaceID._pszStringData) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xDu,
        WPP_76b8e52d5a1a36217f44d69ac3e238a4_Traceguids,
        this->_strDeviceInterfaceID._pszStringData);
    }
    this->_challengeState = MDCS_CHALLENGED_IN_RANGE;
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xEu,
        WPP_76b8e52d5a1a36217f44d69ac3e238a4_Traceguids,
        this->_strDeviceInterfaceID._pszStringData);
    }
    this->_challengeState = MDCS_CHALLENGED_OUT_OF_RANGE;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  this->_spListener.ptr_->OnChallengeComplete(this->_spListener.ptr_, this);
}
