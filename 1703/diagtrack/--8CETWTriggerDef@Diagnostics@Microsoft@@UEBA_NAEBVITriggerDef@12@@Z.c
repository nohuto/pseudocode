/*
 * XREFs of ??8CETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x180037100
 * Callers:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x180037020 (-lower_bound@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shared_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::CETWTriggerDef::operator==(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // cl
  _QWORD *v7; // rdi
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // rcx
  int v12; // eax

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1) != v4 )
    return 0;
  v5 = *(_BYTE *)(a1 + 73);
  if ( v5 != *(_BYTE *)(a2 + 73)
    || *(_DWORD *)(a2 + 40) != *(_DWORD *)(a1 + 40)
    || *(_DWORD *)(a2 + 44) != *(_DWORD *)(a1 + 44)
    || *(_DWORD *)(a2 + 48) != *(_DWORD *)(a1 + 48)
    || *(_DWORD *)(a2 + 52) != *(_DWORD *)(a1 + 52) )
  {
    return 0;
  }
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      v7 = (_QWORD *)(a2 + 8);
      v8 = (_QWORD *)(a1 + 8);
      v9 = v7 + 2;
      if ( v7[3] >= 8uLL )
        v7 = (_QWORD *)*v7;
      v10 = v8 + 2;
      if ( v8[3] >= 8uLL )
        v8 = (_QWORD *)*v8;
      v11 = *v10;
      if ( v11 == *v9 )
      {
        if ( v11 )
        {
          while ( *(_WORD *)v8 == *(_WORD *)v7 )
          {
            v8 = (_QWORD *)((char *)v8 + 2);
            v7 = (_QWORD *)((char *)v7 + 2);
            if ( !--v11 )
              goto LABEL_21;
          }
          v12 = *(_WORD *)v8 < *(_WORD *)v7 ? -1 : 1;
        }
        else
        {
LABEL_21:
          v12 = 0;
        }
        if ( !v12 )
          return 1;
      }
    }
    return 0;
  }
  return *(_DWORD *)(a2 + 56) == *(_DWORD *)(a1 + 56) && *(_DWORD *)(a2 + 60) == *(_DWORD *)(a1 + 60);
}
