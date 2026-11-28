/*
 * XREFs of ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x180403914
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180404160 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801E5044 (WPP_SF_S.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1803F56F4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GQEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEBQEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x18040344C (--$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GQEAVAvailabl.c)
 *     ??$_Add@$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@PEA_K@Z @ 0x180403500 (--$_Add@$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@-$CTSimpleArray@U.c)
 *     ??0EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@PEAUDeviceDisplayItem@@PEAUIMiracastDeviceChallenge@@_N@Z @ 0x1804035B8 (--0EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@PEAUDeviceDisplayItem@@P.c)
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x180403B68 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 *     WPP_SF_SP @ 0x1804047FC (WPP_SF_SP.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceAdded(
        AvailableMiracastDeviceEnumerator *this,
        DeviceDisplayItem *pDisplayItem)
{
  char v4; // r12
  wchar_t *szID; // r14
  IAppLayoutItem *ptr; // r8
  bool v7; // r9
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *v8; // rax
  int v9; // r15d
  unsigned __int16 v10; // dx
  const _GUID *v11; // r8
  DeviceDisplayItem *v12; // rcx
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo v13; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IMiracastDeviceChallenge> spChallenge; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int64 uiIndex; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+90h] [rbp+40h] BYREF

  spChallenge.ptr_ = 0LL;
  uiIndex = (unsigned __int64)this;
  v4 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spChallenge);
  szID = pDisplayItem->szID;
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<MiracastDeviceChallenge,IMiracastDeviceChallenge,unsigned short (&)[260],AvailableMiracastDeviceEnumerator * const>(
              &spChallenge.ptr_,
              (wchar_t (*)[260])pDisplayItem->szID,
              (AvailableMiracastDeviceEnumerator *const *)&uiIndex) >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
    if ( spChallenge.ptr_->StartChallenge(spChallenge.ptr_) < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x15u,
          WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids,
          pDisplayItem->szID);
      }
      v7 = !this->_fInitialPairedDeviceEnumerationComplete;
      ptr = 0LL;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x14u,
          WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids,
          pDisplayItem->szID);
      }
      v4 = 1;
      ptr = (IAppLayoutItem *)spChallenge.ptr_;
      v7 = !this->_fInitialPairedDeviceEnumerationComplete;
    }
    AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::EnumeratedMiracastDeviceInfo(
      &v13,
      pDisplayItem,
      ptr,
      v7);
    v9 = CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::_Add<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo &&>(
           &this->_enumeratedMiracastDevices,
           v8,
           &uiIndex);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v13.spDeviceChallenge);
    v12 = v13.spDisplayItem.ptr_;
    if ( v13.spDisplayItem.ptr_ )
    {
      v13.spDisplayItem.ptr_ = 0LL;
      DeviceDisplayItem::Release(v12);
    }
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x17u, WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_SP(*((_QWORD *)WPP_GLOBAL_Control + 12), v10, v11, szID, uiIndex);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
    if ( v9 < 0 || !v4 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x18u, WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids);
      }
      spChallenge.ptr_->Shutdown(spChallenge.ptr_);
    }
    if ( v9 >= 0 && !v4 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x19u, WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids);
      }
      AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete(
        this,
        szID,
        MDCS_CHALLENGED_IN_RANGE);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spChallenge);
}
