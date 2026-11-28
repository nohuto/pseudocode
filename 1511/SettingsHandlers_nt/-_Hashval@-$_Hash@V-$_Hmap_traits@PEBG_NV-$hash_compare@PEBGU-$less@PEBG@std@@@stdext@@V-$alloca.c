/*
 * XREFs of ?_Hashval@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEBA_KAEBQEBG@Z @ 0x1802645B4
 * Callers:
 *     ??$_Insert@AEAU?$pair@QEBG_N@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEBG_N@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@1@@Z @ 0x180263EB0 (--$_Insert@AEAU-$pair@QEBG_N@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??A?$hash_map@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@@stdext@@QEAAAEA_NAEBQEBG@Z @ 0x1802641B8 (--A-$hash_map@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$allocator@U-$pair@QEBG_N@s.c)
 *     ?erase@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@Z @ 0x180264AF8 (-erase@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$allocator.c)
 * Callees:
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x180122178 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 */

unsigned __int64 __fastcall std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_Hashval(
        __int64 a1,
        const unsigned __int8 **a2)
{
  const unsigned __int8 *v3; // rcx
  __int64 v4; // rdx
  int v5; // eax
  unsigned __int64 v6; // rcx
  unsigned __int64 result; // rax
  ldiv_t v8; // [rsp+30h] [rbp+8h]

  v3 = *a2;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&v3[2 * v4] );
  v5 = std::_Hash_seq(v3, 2 * v4);
  v8 = ldiv(v5 & 0x7FFFFFFF, 127773);
  v6 = *(_QWORD *)(a1 + 40);
  result = v6 & (16807 * v8.rem - 2836 * v8.quot + (16807 * v8.rem - 2836 * v8.quot < 0 ? 0x7FFFFFFF : 0));
  if ( *(_QWORD *)(a1 + 48) <= result )
    result += -1LL - (v6 >> 1);
  return result;
}
