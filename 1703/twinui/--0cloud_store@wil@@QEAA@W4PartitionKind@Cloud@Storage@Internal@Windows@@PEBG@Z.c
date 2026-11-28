/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z @ 0x1802C2B64
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x1802C6F74 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$make_shared@Vshared_cloud_store_state@details@wil@@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@XZ @ 0x1802BE794 (--$make_shared@Vshared_cloud_store_state@details@wil@@@std@@YA-AV-$shared_ptr@Vshared_cloud_stor.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall wil::cloud_store::cloud_store(
        wil::cloud_store *this,
        Windows::Internal::Storage::Cloud::PartitionKind partitionKind,
        const wchar_t *partitionId)
{
  std::shared_ptr<wil::details::shared_cloud_store_state> *v4; // rax
  std::_Ref_count_base *Rep; // rdx
  wil::details::shared_cloud_store_state *Ptr; // rcx
  std::_Ref_count_base *v7; // rax
  __int128 v8; // [rsp+28h] [rbp-30h] BYREF
  std::shared_ptr<wil::details::shared_cloud_store_state> result; // [rsp+38h] [rbp-20h] BYREF

  this->m_sharedState._Ptr = 0LL;
  this->m_sharedState._Rep = 0LL;
  this->m_partitionKind = PartitionKind_None;
  this->m_partitionId.m_ptr._Ptr = 0LL;
  this->m_partitionId.m_ptr._Rep = 0LL;
  this->m_partitionId.m_ptr._Ptr = 0LL;
  this->m_partitionId.m_ptr._Rep = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
    wil::details::g_pfnFailFastInLoaderCallout();
  v4 = std::make_shared<wil::details::shared_cloud_store_state>(&result);
  v8 = 0LL;
  if ( &v8 == (__int128 *)v4 )
  {
    Rep = (std::_Ref_count_base *)*((_QWORD *)&v8 + 1);
    Ptr = (wil::details::shared_cloud_store_state *)v8;
  }
  else
  {
    Rep = v4->_Rep;
    v4->_Rep = 0LL;
    Ptr = v4->_Ptr;
    v4->_Ptr = 0LL;
  }
  v7 = this->m_sharedState._Rep;
  this->m_sharedState._Rep = Rep;
  this->m_sharedState._Ptr = Ptr;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  if ( result._Rep )
    std::_Ref_count_base::_Decref(result._Rep);
}
