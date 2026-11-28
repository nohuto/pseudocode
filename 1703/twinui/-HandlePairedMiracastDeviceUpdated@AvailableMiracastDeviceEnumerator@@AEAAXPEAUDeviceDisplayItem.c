/*
 * XREFs of ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x180403E4C
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180404160 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     WPP_SF_Sd @ 0x1801EB218 (WPP_SF_Sd.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1803F56F4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x180403888 (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceUpdated(
        AvailableMiracastDeviceEnumerator *this,
        DeviceDisplayItem *pDisplayItem)
{
  int _a2; // eax
  unsigned __int64 v5; // rbx
  PVOID *v6; // rcx
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *parray; // rdi
  unsigned __int64 v8; // rbx
  DeviceDisplayItem *ptr; // rcx
  IMiracastDeviceChallenge *v10; // rdx
  char v11; // r14
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  _a2 = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(this, pDisplayItem->szID);
  v5 = _a2;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Du,
      WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids,
      pDisplayItem->szID,
      _a2);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( (_DWORD)v5 != -1 )
  {
    parray = this->_enumeratedMiracastDevices._parray;
    v8 = v5;
    if ( parray[v8].spDisplayItem.ptr_ != pDisplayItem )
    {
      if ( pDisplayItem )
        _InterlockedIncrement((volatile signed __int32 *)&pDisplayItem->_cRef);
      ptr = parray[v8].spDisplayItem.ptr_;
      parray[v8].spDisplayItem.ptr_ = pDisplayItem;
      if ( ptr )
        DeviceDisplayItem::Release(ptr);
      v6 = (PVOID *)WPP_GLOBAL_Control;
    }
    v10 = parray[v8].spDeviceChallenge.ptr_;
    v11 = 0;
    if ( v10 )
    {
      if ( v10->GetChallengeState(parray[v8].spDeviceChallenge.ptr_) != MDCS_CHALLENGED_OUT_OF_RANGE
        && parray[v8].spDeviceChallenge.ptr_->GetChallengeState(parray[v8].spDeviceChallenge.ptr_) != MDCS_CHALLENGED_IN_RANGE )
      {
LABEL_26:
        v6 = (PVOID *)WPP_GLOBAL_Control;
        goto LABEL_27;
      }
      v6 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Eu, WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids);
        v6 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( parray[v8].fIsDeviceNotifiedAsAvailable )
      {
LABEL_28:
        if ( !v11 )
        {
          if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 108) & 1) != 0 && *((_BYTE *)v6 + 105) >= 4u )
            WPP_SF_((unsigned __int64)v6[12], 0x20u, WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids);
          this->_spListener.ptr_->OnAvailableMiracastDeviceUpdated(
            this->_spListener.ptr_,
            parray[v8].spDisplayItem.ptr_);
        }
        goto LABEL_34;
      }
      if ( pDisplayItem->state == DDIS_Connected )
      {
        if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 108) & 1) != 0 && *((_BYTE *)v6 + 105) >= 4u )
          WPP_SF_((unsigned __int64)v6[12], 0x1Fu, WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids);
        this->_spListener.ptr_->OnAvailableMiracastDeviceAdded(this->_spListener.ptr_, parray[v8].spDisplayItem.ptr_);
        v11 = 1;
        this->_enumeratedMiracastDevices._parray[v8].fIsDeviceNotifiedAsAvailable = 1;
        goto LABEL_26;
      }
    }
LABEL_27:
    if ( !parray[v8].fIsDeviceNotifiedAsAvailable )
      goto LABEL_34;
    goto LABEL_28;
  }
LABEL_34:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
}
