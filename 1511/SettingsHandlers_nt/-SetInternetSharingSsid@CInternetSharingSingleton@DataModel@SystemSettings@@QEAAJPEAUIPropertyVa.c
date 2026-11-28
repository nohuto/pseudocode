/*
 * XREFs of ?SetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180075D94
 * Callers:
 *     ?SetValue@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180076380 (-SetValue@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Found.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::SetInternetSharingSsid(
        _RTL_CRITICAL_SECTION *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v3; // ebx
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A14F0, (__int64)&v5);
  WindowsDeleteString(qword_1803A1528);
  qword_1803A1528 = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &qword_1803A1528);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return v3;
}
