/*
 * XREFs of ?SetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180075CFC
 * Callers:
 *     ?UpdateAPConnectionSettings@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180076DC8 (-UpdateAPConnectionSettings@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18001EEC8 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::SetInternetSharingPasskey(
        _RTL_CRITICAL_SECTION *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF
  const unsigned __int16 *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v4 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A14F0, (__int64)&v4);
  v2 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
         (Microsoft::WRL::Wrappers::HString *)&newString,
         &v5);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return v2;
}
