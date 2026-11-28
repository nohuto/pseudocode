/*
 * XREFs of ??8CETWTrigger@Diagnostics@Microsoft@@UEBA_NAEBVITrigger@12@@Z @ 0x1800436C0
 * Callers:
 *     ??R?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@std@@QEBA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@0@Z @ 0x1800344C0 (--R-$_Uhash_compare@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostic.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x18004330C (-lower_bound@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$vec.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x180043460 (-lower_bound@-$_Hash@V-$_Uset_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$_Uh.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x1800435A0 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$uno.c)
 *     ?IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180043D9C (-IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagno.c)
 *     ?IsScenarioTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800448B4 (-IsScenarioTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA_NV-$shared_ptr@VITrigger@Diag.c)
 *     ?IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@5@AEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@5@@Z @ 0x18005D04C (-IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics@Micros.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

bool __fastcall Microsoft::Diagnostics::CETWTrigger::operator==(__int64 a1, _BYTE *a2)
{
  const struct _GUID *(__fastcall *v4)(Microsoft::Diagnostics::CETWTrigger *__hidden); // rsi
  _DWORD *v5; // rdx
  char v6; // al
  _QWORD *v7; // rax
  unsigned __int64 v8; // r9
  _QWORD *v9; // rdx
  unsigned __int64 v10; // r10
  __int64 v11; // r8
  bool i; // zf
  int v13; // eax

  if ( a2[32] || *(_BYTE *)(a1 + 337) != a2[337] )
    return 0;
  v4 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTrigger *__hidden))(*(_QWORD *)a2 + 176LL);
  v5 = v4 == Microsoft::Diagnostics::CETWTrigger::GetProviderId
     ? a2 + 304
     : (_DWORD *)v4((Microsoft::Diagnostics::CETWTrigger *)a2);
  if ( *v5 != *(_DWORD *)(a1 + 304)
    || v5[1] != *(_DWORD *)(a1 + 308)
    || v5[2] != *(_DWORD *)(a1 + 312)
    || v5[3] != *(_DWORD *)(a1 + 316) )
  {
    return 0;
  }
  v6 = *(_BYTE *)(a1 + 337);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v7 = a2 + 72;
      v8 = *((_QWORD *)a2 + 11);
      v9 = (_QWORD *)(a1 + 72);
      if ( *((_QWORD *)a2 + 12) >= 8uLL )
        v7 = (_QWORD *)*v7;
      v10 = *(_QWORD *)(a1 + 88);
      v11 = *((_QWORD *)a2 + 11);
      if ( v10 < v8 )
        v11 = *(_QWORD *)(a1 + 88);
      if ( *(_QWORD *)(a1 + 96) >= 8uLL )
        v9 = (_QWORD *)*v9;
      for ( i = v11 == 0; ; i = v11 == 0 )
      {
        if ( i )
        {
          v13 = 0;
          goto LABEL_24;
        }
        if ( *(_WORD *)v9 != *(_WORD *)v7 )
          break;
        v9 = (_QWORD *)((char *)v9 + 2);
        v7 = (_QWORD *)((char *)v7 + 2);
        --v11;
      }
      v13 = *(_WORD *)v9 >= *(_WORD *)v7 ? 1 : -1;
LABEL_24:
      if ( !v13 && v10 >= v8 && v10 == v8 )
        return 1;
    }
    return 0;
  }
  return *((_DWORD *)a2 + 80) == *(_DWORD *)(a1 + 320) && *((_DWORD *)a2 + 81) == *(_DWORD *)(a1 + 324);
}
