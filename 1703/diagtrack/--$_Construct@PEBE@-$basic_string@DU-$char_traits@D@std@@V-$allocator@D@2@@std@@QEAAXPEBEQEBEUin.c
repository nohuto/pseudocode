/*
 * XREFs of ??$_Construct@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBEQEBEUinput_iterator_tag@1@@Z @ 0x18002854C
 * Callers:
 *     ??$?0PEBEX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBE0AEBV?$allocator@D@1@@Z @ 0x1800285CC (--$-0PEBEX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBE0AEBV-$allocato.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K@Z @ 0x180028C68 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K@Z.c)
 */

_UNKNOWN **__fastcall std::string::_Construct<unsigned char const *>(_QWORD *a1, char *a2, char *a3)
{
  _UNKNOWN **result; // rax
  char v7; // r14
  _QWORD *v8; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  try
  {
    while ( a2 != a3 )
    {
      v7 = *a2;
      if ( a1[2] == a1[3] )
        std::string::_Grow(a1);
      if ( a1[3] < 0x10uLL )
        v8 = a1;
      else
        v8 = (_QWORD *)*a1;
      *((_BYTE *)v8 + a1[2]++) = v7;
      result = (_UNKNOWN **)a1[2];
      *((_BYTE *)v8 + (_QWORD)result) = 0;
      ++a2;
    }
  }
  catch ( ... )
  {
    std::string::_Tidy_deallocate(a1);
    throw;
  }
  return result;
}
