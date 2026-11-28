/*
 * XREFs of ?get_Capabilities@CPlayToTarget@@UEAAJPEAPEAUIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@Z @ 0x1804E9D10
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x1804E8B40 (-_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToTarget::get_Capabilities(
        __int64 (__fastcall ***this)(char *, GUID *, struct Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView **),
        struct Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView **a2)
{
  int DeviceInformationWithLock; // edi
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(this + 5), (__int64)&v6);
  if ( *((_BYTE *)this + 48)
    || (DeviceInformationWithLock = CPlayToTarget::_GetDeviceInformationWithLock((HSTRING *)this - 5),
        DeviceInformationWithLock >= 0) )
  {
    DeviceInformationWithLock = (**(this - 5))((char *)this - 40, &GUID_35939dd5_7bbd_4146_ac82_e56302cddf9d, a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return (unsigned int)DeviceInformationWithLock;
}
