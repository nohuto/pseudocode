/*
 * XREFs of ??1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008396C
 * Callers:
 *     ??_ECBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180083920 (--_ECBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CBuildStringMetadata::CBuildStringMetadata_::_1_::dtor$0 @ 0x180098E5C (_Microsoft--Diagnostics--CBuildStringMetadata--CBuildStringMetadata_--_1_--dtor$0.c)
 *     ??_ECRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800E2270 (--_ECRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CRegistryBasedMetadata::~CRegistryBasedMetadata(
        Microsoft::Diagnostics::CRegistryBasedMetadata *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 32);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)v2);
  *((_QWORD *)this + 2) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 16);
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
}
