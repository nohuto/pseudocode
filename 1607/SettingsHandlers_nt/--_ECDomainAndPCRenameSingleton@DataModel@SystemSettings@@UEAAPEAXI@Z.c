/*
 * XREFs of ??_ECDomainAndPCRenameSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C91F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ @ 0x1800158D4 (--1-$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CDomainAndPCRenameSingleton *__fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this,
        char a2)
{
  __int64 *v4; // rdi
  __int64 v5; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CDomainAndPCRenameSingleton::`vftable';
  v4 = (__int64 *)((char *)this + 2256);
  v5 = *((_QWORD *)this + 282);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
