/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x18004330C
 * Callers:
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004389C (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??A?$unordered_map@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@56@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAAAEAV?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180067CF8 (--A-$unordered_map@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$vector@V-$shared_ptr@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??8CETWTrigger@Diagnostics@Microsoft@@UEBA_NAEBVITrigger@12@@Z @ 0x1800436C0 (--8CETWTrigger@Diagnostics@Microsoft@@UEBA_NAEBVITrigger@12@@Z.c)
 *     ?GetHash@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180043810 (-GetHash@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ.c)
 */

__int64 **__fastcall std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>,0>>::lower_bound(
        __int64 **a1,
        __int64 **a2,
        Microsoft::Diagnostics::CETWTrigger **a3)
{
  unsigned __int64 (__fastcall *v6)(Microsoft::Diagnostics::CETWTrigger *__hidden); // rdi
  __int64 Hash; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 *i; // rdi
  __int64 *v11; // rcx
  __int64 *v12; // rax
  __int64 (__fastcall *v13)(__int64, Microsoft::Diagnostics::CETWTrigger *); // rbp
  __int64 (__fastcall *v15)(Microsoft::Diagnostics::CETWTrigger *, __int64); // rbp
  char v16; // al

  v6 = *(unsigned __int64 (__fastcall **)(Microsoft::Diagnostics::CETWTrigger *__hidden))(*(_QWORD *)*a3 + 152LL);
  if ( v6 == Microsoft::Diagnostics::CETWTrigger::GetHash )
    Hash = Microsoft::Diagnostics::CETWTrigger::GetHash(*a3);
  else
    Hash = v6(*a3);
  v8 = Hash & (unsigned __int64)a1[5];
  if ( (unsigned __int64)a1[6] <= v8 )
    v8 += -1LL - ((unsigned __int64)a1[5] >> 1);
  v9 = 2 * v8;
  for ( i = (__int64 *)a1[2][v9]; ; i = (__int64 *)*i )
  {
    v11 = a1[2];
    v12 = *a1;
    if ( (__int64 *)v11[v9] != *a1 )
      v12 = *(__int64 **)v11[v9 + 1];
    if ( i == v12 )
    {
      *a2 = *a1;
      return a2;
    }
    v13 = *(__int64 (__fastcall **)(__int64, Microsoft::Diagnostics::CETWTrigger *))(*(_QWORD *)i[2] + 136LL);
    if ( (char *)v13 == (char *)Microsoft::Diagnostics::CETWTrigger::operator==
       ? Microsoft::Diagnostics::CETWTrigger::operator==(i[2], *a3)
       : (unsigned __int8)v13(i[2], *a3) )
    {
      break;
    }
  }
  v15 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::CETWTrigger *, __int64))(*(_QWORD *)*a3 + 136LL);
  if ( (char *)v15 == (char *)Microsoft::Diagnostics::CETWTrigger::operator== )
    v16 = Microsoft::Diagnostics::CETWTrigger::operator==(*a3, i[2]);
  else
    v16 = v15(*a3, i[2]);
  if ( !v16 )
    i = *a1;
  *a2 = i;
  return a2;
}
