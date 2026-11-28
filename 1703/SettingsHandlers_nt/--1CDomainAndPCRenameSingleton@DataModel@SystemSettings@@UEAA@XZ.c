/*
 * XREFs of ??1CDomainAndPCRenameSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800193F0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_DomainPCRenameSingleton__ @ 0x18004ADE0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_DomainPCRenameSingleton__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::~CDomainAndPCRenameSingleton(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CDomainAndPCRenameSingleton::`vftable';
  v2 = (__int64 *)((char *)this + 2256);
  v3 = *((_QWORD *)this + 282);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
