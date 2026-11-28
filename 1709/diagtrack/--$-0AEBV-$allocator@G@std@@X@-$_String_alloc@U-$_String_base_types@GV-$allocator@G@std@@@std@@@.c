/*
 * XREFs of ??$?0AEBV?$allocator@G@std@@X@?$_String_alloc@U?$_String_base_types@GV?$allocator@G@std@@@std@@@std@@QEAA@AEBV?$allocator@G@1@@Z @ 0x1800300F0
 * Callers:
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@X@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@G@1@@Z @ 0x180019EC0 (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@X@-$basic_string@GU-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_String_alloc<std::_String_base_types<unsigned short>>::_String_alloc<std::_String_base_types<unsigned short>>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
