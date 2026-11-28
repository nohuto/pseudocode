/*
 * XREFs of ??1CSyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3518
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager_::_1_::dtor$0 @ 0x180089D76 (_Microsoft--Diagnostics--CLifetimeManager--CLifetimeManager_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800035EC (-_Tidy@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticEven.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSyntheticEventStorage::~CSyntheticEventStorage(void **this)
{
  std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy(this + 10);
  _Mtx_destroy_in_situ((_Mtx_t)this);
}
