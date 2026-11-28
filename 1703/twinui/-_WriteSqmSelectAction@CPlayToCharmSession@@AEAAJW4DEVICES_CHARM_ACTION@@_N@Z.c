/*
 * XREFs of ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x180400F5C
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x1803FCA10 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x1803FCB80 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z @ 0x1803FF5A0 (-WriteSqmAction@CPlayToCharmSession@@UEAAJW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x180400CC0 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801B5A98 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801D5E14 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_WriteSqmSelectAction(
        CPlayToCharmSession *this,
        unsigned int action,
        bool fConnectionSucceeded)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszDeviceID; // rbx
  char v7; // bp
  wchar_t *szzCategory; // rsi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v9; // rcx
  IDeviceElementSource *ptr; // rcx
  unsigned int celem; // ebx
  const unsigned __int16 *v12; // rdx
  DeviceDisplayItem *pDeviceDisplayItem; // [rsp+90h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csLock; // [rsp+A8h] [rbp+20h] BYREF

  p_spszDeviceID = &this->_spszDeviceID;
  v7 = 0;
  szzCategory = 0LL;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&this->_spszDeviceID) )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           v9,
           (const wchar_t *)L"Local",
           0xFFFFFFFFFFFFFFFFuLL) == 2 )
    {
      v7 = 1;
      szzCategory = (wchar_t *)L"Local";
    }
    else
    {
      ptr = this->_spDeviceElementSource.ptr_;
      v7 = 0;
      if ( ptr && ptr->FindItemById(ptr, p_spszDeviceID->_pszStringData, &pDeviceDisplayItem) >= 0 )
        szzCategory = pDeviceDisplayItem->szzCategory;
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csList, &csLock);
  celem = this->_deviceList._celem;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csLock);
  v12 = pszStatus;
  if ( szzCategory )
    v12 = szzCategory;
  return ((__int64 (__fastcall *)(IDevicesCharmSqmWriter *, _QWORD, _QWORD, _QWORD, unsigned int, bool, char, bool, _BYTE, bool, const unsigned __int16 *))this->_spSqmWriter.ptr_->WriteDatapointForPlay)(
           this->_spSqmWriter.ptr_,
           action,
           celem,
           ((unsigned __int8)this->_dwPlaytoCaps >> 3) & 1,
           this->_dwPlaytoCaps & 7,
           this->_fAppInvoked,
           v7,
           this->_fPlayingLocal,
           0,
           fConnectionSucceeded,
           v12);
}
