/*
 * XREFs of ??_ECDomainAndPCRenameSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801981A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A9A4 (--1-$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CDomainAndPCRenameSingleton *__fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this,
        char a2)
{
  __int64 *v4; // r14
  __int64 v5; // rsi

  *(_QWORD *)this = &SystemSettings::DataModel::CDomainAndPCRenameSingleton::`vftable';
  v4 = (__int64 *)((char *)this + 2256);
  v5 = *((_QWORD *)this + 282);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 24LL))(*((_QWORD *)this + 282));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
