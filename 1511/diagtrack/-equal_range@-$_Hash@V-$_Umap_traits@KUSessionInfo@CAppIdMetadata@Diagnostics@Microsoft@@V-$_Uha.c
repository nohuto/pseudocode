/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x18003C348
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18003A2B0 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x18003AB80 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>,1>>::equal_range(
        __int64 *a1,
        _QWORD *a2,
        const unsigned __int8 *a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 *i; // rax
  __int64 *v11; // rdx
  __int64 *v12; // rdx
  __int64 *v13; // r8

  v3 = a1[5];
  v7 = v3 & std::_Hash_seq(a3, 4uLL);
  if ( a1[6] <= v7 )
    v7 += -1LL - (v3 >> 1);
  v8 = a1[2];
  v9 = *a1;
  for ( i = *(__int64 **)(v8 + 16 * v7); ; i = (__int64 *)*i )
  {
    v11 = *(_QWORD *)(v8 + 16 * v7) == v9 ? (__int64 *)*a1 : **(__int64 ***)(v8 + 16 * v7 + 8);
    if ( i == v11 )
      break;
    if ( *((_DWORD *)i + 4) == *(_DWORD *)a3 )
    {
      v12 = i;
      while ( 1 )
      {
        v13 = *(_QWORD *)(v8 + 16 * v7) == v9 ? (__int64 *)*a1 : **(__int64 ***)(v8 + 16 * v7 + 8);
        if ( i == v13 || *(_DWORD *)a3 != *((_DWORD *)i + 4) )
          break;
        i = (__int64 *)*i;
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
