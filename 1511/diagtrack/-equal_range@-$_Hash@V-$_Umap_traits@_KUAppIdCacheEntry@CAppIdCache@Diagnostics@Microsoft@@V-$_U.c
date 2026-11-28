/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEB_K@Z @ 0x18003BF48
 * Callers:
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x18003A794 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 * Callees:
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x18003AB80 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::equal_range(
        __int64 *a1,
        _QWORD *a2,
        const unsigned __int8 *a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rdx
  _QWORD *v12; // rdx
  _QWORD *v13; // r8

  v3 = a1[5];
  v7 = v3 & std::_Hash_seq(a3, 8uLL);
  if ( a1[6] <= v7 )
    v7 += -1LL - (v3 >> 1);
  v8 = a1[2];
  v9 = *a1;
  for ( i = *(_QWORD **)(v8 + 16 * v7); ; i = (_QWORD *)*i )
  {
    v11 = *(_QWORD *)(v8 + 16 * v7) == v9 ? (_QWORD *)*a1 : **(_QWORD ***)(v8 + 16 * v7 + 8);
    if ( i == v11 )
      break;
    if ( i[2] == *(_QWORD *)a3 )
    {
      v12 = i;
      while ( 1 )
      {
        v13 = *(_QWORD *)(v8 + 16 * v7) == v9 ? (_QWORD *)*a1 : **(_QWORD ***)(v8 + 16 * v7 + 8);
        if ( i == v13 || *(_QWORD *)a3 != i[2] )
          break;
        i = (_QWORD *)*i;
      }
      if ( v12 != i )
      {
        *a2 = v12;
        a2[1] = i;
        return a2;
      }
      break;
    }
  }
  *a2 = v9;
  a2[1] = v9;
  return a2;
}
