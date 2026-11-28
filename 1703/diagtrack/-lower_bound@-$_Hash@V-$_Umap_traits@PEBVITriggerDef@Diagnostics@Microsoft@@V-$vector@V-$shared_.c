/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x180037020
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18005702C (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x180057230 (-RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCEventBas.c)
 * Callees:
 *     ??8CETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x180037100 (--8CETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z.c)
 *     ?GetHash@CETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180037390 (-GetHash@CETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ??R?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@QEBA_NAEBQEBVITriggerDef@Diagnostics@Microsoft@@0@Z @ 0x180076A20 (--R-$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefR.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        Microsoft::Diagnostics::CETWTriggerDef **a3)
{
  __int64 (*v6)(void); // rax
  __int64 Hash; // rax
  __int64 v8; // rsi
  _QWORD *i; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v13; // rcx
  Microsoft::Diagnostics::CETWTriggerDef *v14; // rdx
  __int64 (__fastcall *v15)(__int64, Microsoft::Diagnostics::CETWTriggerDef *); // rax
  __int64 v17; // rcx

  v6 = *(__int64 (**)(void))(*(_QWORD *)*a3 + 24LL);
  if ( (char *)v6 == (char *)Microsoft::Diagnostics::CETWTriggerDef::GetHash )
    Hash = Microsoft::Diagnostics::CETWTriggerDef::GetHash(*a3);
  else
    Hash = v6();
  v8 = 2 * (Hash & a1[6]);
  for ( i = *(_QWORD **)(a1[3] + 16 * (Hash & a1[6])); ; i = (_QWORD *)*i )
  {
    v10 = a1[3];
    v11 = (_QWORD *)a1[1];
    if ( *(_QWORD **)(v10 + 8 * v8) != v11 )
      v11 = **(_QWORD ***)(v10 + 8 * v8 + 8);
    if ( i == v11 )
    {
      *a2 = a1[1];
      return a2;
    }
    v13 = i[2];
    v14 = *a3;
    v15 = *(__int64 (__fastcall **)(__int64, Microsoft::Diagnostics::CETWTriggerDef *))(*(_QWORD *)v13 + 16LL);
    if ( (char *)v15 == (char *)Microsoft::Diagnostics::CETWTriggerDef::operator==
       ? Microsoft::Diagnostics::CETWTriggerDef::operator==(v13, v14)
       : (unsigned __int8)v15(v13, v14) )
    {
      break;
    }
  }
  if ( (unsigned __int8)std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>::operator()(
                          v17,
                          a3,
                          i + 2) )
    i = (_QWORD *)a1[1];
  *a2 = i;
  return a2;
}
