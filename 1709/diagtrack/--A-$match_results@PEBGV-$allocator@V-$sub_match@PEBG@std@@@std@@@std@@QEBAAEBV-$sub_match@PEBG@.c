/*
 * XREFs of ??A?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@std@@QEBAAEBV?$sub_match@PEBG@1@_K@Z @ 0x1801892A4
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBGV?$regex_traits@G@2@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@V10@PEBG1AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1801876F4 (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::match_results<unsigned short const *>::operator[](__int64 a1)
{
  __int64 result; // rax

  result = a1 + 88;
  if ( (*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) / 24LL )
    return *(_QWORD *)(a1 + 16);
  return result;
}
