/*
 * XREFs of ??1cloud_store@wil@@QEAA@XZ @ 0x18029A00C
 * Callers:
 *     _wil::cloud_store::cloud_store_::_1_::dtor$1 @ 0x180299631 (_wil--cloud_store--cloud_store_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$0 @ 0x18029D53A (_AppCustomizedMenuMap--LoadSettingsDataOnDemand_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall wil::cloud_store::~cloud_store(wil::cloud_store *this)
{
  std::_Ref_count_base *Rep; // rcx
  std::_Ref_count_base *v3; // rcx

  Rep = this->m_partitionId.m_ptr._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  v3 = this->m_sharedState._Rep;
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
