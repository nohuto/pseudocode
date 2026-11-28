/*
 * XREFs of ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x1803CE440
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803CE1E8 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z @ 0x1803CE990 (-OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x1803CE058 (-CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@A.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x1803CE15C (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 *     WPP_SF_SdD @ 0x1803CF1D8 (WPP_SF_SdD_ea_1803CF1D8.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete(
        AvailableMiracastDeviceEnumerator *this,
        const wchar_t *pszInterfaceID,
        unsigned int challengeState)
{
  int Logger; // eax
  unsigned __int16 v7; // dx
  const _GUID *v8; // r8
  __int64 v9; // rbp
  PVOID *v10; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  Logger = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(this, pszInterfaceID);
  v9 = Logger;
  if ( Logger != -1 )
  {
    v10 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_SdD(*((_QWORD *)WPP_GLOBAL_Control + 12), v7, v8, pszInterfaceID, Logger, challengeState);
      v10 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( challengeState == 2 )
    {
      if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
      {
        WPP_SF_((unsigned __int64)v10[12], 0x23u, WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids);
        v10 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( this->_enumeratedMiracastDevices._parray[v9].spDisplayItem.ptr_ )
      {
        if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
          WPP_SF_((unsigned __int64)v10[12], 0x24u, WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids);
        this->_spListener.ptr_->OnAvailableMiracastDeviceAdded(
          this->_spListener.ptr_,
          this->_enumeratedMiracastDevices._parray[v9].spDisplayItem.ptr_);
        this->_enumeratedMiracastDevices._parray[v9].fIsDeviceNotifiedAsAvailable = 1;
      }
    }
    else if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
    {
      WPP_SF_((unsigned __int64)v10[12], 0x25u, WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids);
    }
  }
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
}
