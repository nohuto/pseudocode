/*
 * XREFs of ??$insert@U?$pair@PEBG_N@std@@@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEBG_N@1@@Z @ 0x1802640A0
 * Callers:
 *     ??A?$hash_map@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@@stdext@@QEAAAEA_NAEBQEBG@Z @ 0x1802641B8 (--A-$hash_map@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$allocator@U-$pair@QEBG_N@s.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@U?$pair@PEBG_N@std@@@?$_List_buy@U?$pair@QEBG_N@std@@V?$allocator@U?$pair@QEBG_N@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEBG_N@std@@PEAX@1@PEAU21@0$$QEAU?$pair@PEBG_N@1@@Z @ 0x180263E4C (--$_Buynode@U-$pair@PEBG_N@std@@@-$_List_buy@U-$pair@QEBG_N@std@@V-$allocator@U-$pair@QEBG_N@std.c)
 *     ??$_Insert@AEAU?$pair@QEBG_N@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEBG_N@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@1@@Z @ 0x180263EB0 (--$_Insert@AEAU-$pair@QEBG_N@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types.c)
 */

__int64 __fastcall std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::insert<std::pair<unsigned short const *,bool>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 result; // rax
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)qword_1803A7280;
  v5 = std::_List_buy<std::pair<unsigned short const * const,bool>>::_Buynode<std::pair<unsigned short const *,bool>>(
         a1,
         *(_QWORD *)qword_1803A7280,
         *(_QWORD *)(*(_QWORD *)qword_1803A7280 + 8LL),
         a3);
  if ( qword_1803A7288 == 0x7FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  ++qword_1803A7288;
  *(_QWORD *)(v4 + 8) = v5;
  **(_QWORD **)(v5 + 8) = v5;
  v6 = std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_Insert<std::pair<unsigned short const * const,bool> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>(
         &qword_1803A7280,
         (__int64)v9,
         (_QWORD *)(*(_QWORD *)qword_1803A7280 + 16LL),
         *(_QWORD ***)qword_1803A7280);
  v7 = *(_QWORD *)v6;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(v6 + 8);
  result = a2;
  *(_QWORD *)a2 = v7;
  return result;
}
