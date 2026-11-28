/*
 * XREFs of ?_Reinsert@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180068420
 * Callers:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180068578 (-_Check_size@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$vec.c)
 * Callees:
 *     ??$_Insert@AEAU?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@1@@Z @ 0x180068478 (--$_Insert@AEAU-$pair@$$CBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$vector@V-$shar.c)
 */

__int64 *__fastcall std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>,0>>::_Reinsert(
        __int64 **a1)
{
  __int64 *result; // rax
  __int64 v3; // rbx
  __int64 v4; // r9
  bool v5; // di
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  result = *a1;
  if ( (__int64 *)*result != result )
  {
    v3 = result[1];
    do
    {
      v4 = **a1;
      v5 = v4 == v3;
      result = (__int64 *)std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>,0>>::_Insert<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>>>>(
                            a1,
                            v6,
                            v4 + 16);
    }
    while ( !v5 );
  }
  return result;
}
