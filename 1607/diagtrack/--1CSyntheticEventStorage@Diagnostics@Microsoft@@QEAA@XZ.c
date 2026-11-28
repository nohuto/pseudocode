/*
 * XREFs of ??1CSyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x180082DB8
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager_::_1_::dtor$0 @ 0x1800563CA (_Microsoft--Diagnostics--CLifetimeManager--CLifetimeManager_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18004D078 (-_Tidy@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticEven.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSyntheticEventStorage::~CSyntheticEventStorage(
        Microsoft::Diagnostics::CSyntheticEventStorage *this)
{
  std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy((__int64 (__fastcall ****)(_QWORD, _QWORD))this + 10);
  _Mtx_destroy_in_situ(this);
}
