/*
 * XREFs of ?GetHash@CETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180037390
 * Callers:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x180036D7C (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$unordered_set@U_G.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x180037020 (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::CETWTriggerDef::GetHash(
        Microsoft::Diagnostics::CETWTriggerDef *this)
{
  __int64 v1; // rdx
  char v2; // al
  unsigned __int64 v3; // r8
  _QWORD *v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  _QWORD *v7; // r9

  v1 = *((_QWORD *)this + 5) ^ *((_QWORD *)this + 6);
  v2 = *((_BYTE *)this + 73);
  if ( !v2 )
    return v1 + *((unsigned int *)this + 14);
  if ( v2 != 1 )
    return *((_QWORD *)this + 5) ^ *((_QWORD *)this + 6);
  v3 = *((_QWORD *)this + 3);
  v4 = (_QWORD *)((char *)this + 8);
  v5 = 0LL;
  if ( v3 >= 2 )
  {
    v6 = v4[3];
    if ( v6 < 8 )
      v7 = v4;
    else
      v7 = (_QWORD *)*v4;
    if ( v6 >= 8 )
      v4 = (_QWORD *)*v4;
    v5 = *((unsigned __int16 *)v7 + v3 - 1) | (unsigned __int64)(*((unsigned __int16 *)v4 + v3 - 2) << 16);
  }
  return v1 + v5;
}
