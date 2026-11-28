/*
 * XREFs of ?erase@?$list@U?$pair@QEBG_N@std@@V?$allocator@U?$pair@QEBG_N@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@Z @ 0x180264B84
 * Callers:
 *     ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x180235C80 (-_FireQueuedEvents@CWcmListener@@IEAAXXZ.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x180236D30 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ??$_Insert@AEAU?$pair@QEBG_N@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEBG_N@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@1@@Z @ 0x180263EB0 (--$_Insert@AEAU-$pair@QEBG_N@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     _std::_Hash_stdext::_Hmap_traits_unsigned_short_const_____ptr64_bool_stdext::hash_compare_unsigned_short_const_____ptr64_std::less_unsigned_short_const_____ptr64____std::allocator_std::pair_unsigned_short_const_____ptr64_const_bool____0___::_Insert_std::pair_unsigned_short_const_____ptr64_const_bool__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_short_const_____ptr64_const_bool__________::_1_::catch$1 @ 0x180263FF6 (_std--_Hash_stdext--_Hmap_traits_unsigned_short_const_____ptr64_bool_stdext--hash_compare_unsign.c)
 *     ?erase@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@Z @ 0x180264AF8 (-erase@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$allocator.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::list<std::pair<unsigned short const * const,bool>>::erase(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  __int64 v7; // [rsp+40h] [rbp+18h]

  v4 = *a3;
  v7 = *a3;
  if ( a3 != *a1 )
  {
    *(_QWORD *)a3[1] = *a3;
    *(_QWORD *)(*a3 + 8) = a3[1];
    operator delete(a3);
    a1[1] = (__int64 *)((char *)a1[1] - 1);
    v4 = v7;
  }
  *a2 = v4;
  return a2;
}
