/*
 * XREFs of ??$_Range_construct@PEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAXPEBG0Uforward_iterator_tag@1@@Z @ 0x18017472C
 * Callers:
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x1801754F8 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18017561C (--$transform_primary@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 * Callees:
 *     ?_Buy@?$vector@GV?$allocator@G@std@@@std@@AEAA_N_K@Z @ 0x1801784AC (-_Buy@-$vector@GV-$allocator@G@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned short>::_Range_construct<unsigned short const *>(
        void **a1,
        const void *a2,
        __int64 a3)
{
  size_t v4; // rdi
  __int64 result; // rax
  char *v7; // rbx

  v4 = a3 - (_QWORD)a2;
  result = std::vector<unsigned short>::_Buy(a1, (a3 - (__int64)a2) >> 1);
  if ( (_BYTE)result )
  {
    v7 = (char *)*a1;
    memmove(*a1, a2, v4);
    result = (__int64)&v7[v4];
    a1[1] = &v7[v4];
  }
  return result;
}
