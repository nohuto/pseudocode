/*
 * XREFs of ?GetAvailableDisplayState@DevicesCharmProjectionManager@@UEAAJPEA_N00PEAPEAUIMiracastConnection@@@Z @ 0x1804E0780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::GetAvailableDisplayState(
        DevicesCharmProjectionManager *this,
        bool *a2,
        bool *a3,
        bool *a4,
        struct IMiracastConnection **a5)
{
  struct IMiracastConnection **v5; // rsi
  int v8; // edi
  struct IMiracastConnection **v11; // rcx
  _RTL_CRITICAL_SECTION *v13; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v8 = 0;
  a5 = 0LL;
  *v5 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    (__int64)&v13);
  if ( *((_BYTE *)this + 72) )
  {
    v8 = -2147483634;
  }
  else
  {
    *a4 = *((_BYTE *)this + 75);
    *a2 = *((_BYTE *)this + 73);
    *a3 = *((_BYTE *)this + 74);
    if ( !*((_QWORD *)this + 12)
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5),
          v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IMiracastConnection ***))this + 12))(
                 *((_QWORD *)this + 12),
                 &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
                 &a5),
          v8 >= 0) )
    {
      v11 = a5;
      a5 = 0LL;
      *v5 = (struct IMiracastConnection *)v11;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v8;
}
