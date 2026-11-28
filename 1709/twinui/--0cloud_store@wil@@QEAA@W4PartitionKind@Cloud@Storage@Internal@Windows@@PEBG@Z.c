/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z @ 0x180299564
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x18029D3DC (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$make_shared@Vshared_cloud_store_state@details@wil@@$$T$$T@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@$$QEA$$T0@Z @ 0x180298368 (--$make_shared@Vshared_cloud_store_state@details@wil@@$$T$$T@std@@YA-AV-$shared_ptr@Vshared_clou.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall wil::cloud_store::cloud_store(
        wil::cloud_store *this,
        Windows::Internal::Storage::Cloud::PartitionKind partitionKind,
        const wchar_t *partitionId)
{
  wil::cloud_store *v4; // rax
  std::_Ref_count_base *Rep; // rdx
  wil::details::shared_cloud_store_state *Ptr; // rcx
  std::shared_ptr<wil::details::shared_cloud_store_state> v7; // [rsp+28h] [rbp-20h] BYREF
  Windows::Security::Credentials::IWebAccount *v8; // [rsp+60h] [rbp+18h] BYREF
  Windows::System::IUser *v9; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v4 = (wil::cloud_store *)std::make_shared<wil::details::shared_cloud_store_state,std::nullptr_t,std::nullptr_t>(
                             &v7,
                             &v9,
                             &v8);
  this->m_sharedState._Ptr = 0LL;
  this->m_sharedState._Rep = 0LL;
  if ( this != v4 )
  {
    Rep = this->m_sharedState._Rep;
    this->m_sharedState._Rep = v4->m_sharedState._Rep;
    v4->m_sharedState._Rep = Rep;
    Ptr = this->m_sharedState._Ptr;
    this->m_sharedState._Ptr = v4->m_sharedState._Ptr;
    v4->m_sharedState._Ptr = Ptr;
  }
  this->m_partitionKind = PartitionKind_None;
  this->m_partitionId.m_ptr._Ptr = 0LL;
  this->m_partitionId.m_ptr._Rep = 0LL;
  this->m_partitionId.m_ptr._Ptr = 0LL;
  this->m_partitionId.m_ptr._Rep = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
    wil::details::g_pfnFailFastInLoaderCallout();
  if ( v7._Rep )
    std::_Ref_count_base::_Decref(v7._Rep);
}
