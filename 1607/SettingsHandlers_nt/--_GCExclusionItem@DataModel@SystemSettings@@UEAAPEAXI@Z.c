/*
 * XREFs of ??_GCExclusionItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1802339A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180071250 (--1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CExclusionItem *__fastcall SystemSettings::DataModel::CExclusionItem::`scalar deleting destructor'(
        SystemSettings::DataModel::CExclusionItem *this,
        char a2)
{
  __int64 v4; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 256);
  v4 = *((_QWORD *)this + 30);
  if ( v4 )
  {
    *((_QWORD *)this + 30) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
