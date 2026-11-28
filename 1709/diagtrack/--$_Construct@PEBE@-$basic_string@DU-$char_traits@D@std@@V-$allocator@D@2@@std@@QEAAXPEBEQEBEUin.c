/*
 * XREFs of ??$_Construct@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBEQEBEUinput_iterator_tag@1@@Z @ 0x18003DFA0
 * Callers:
 *     ??$?0PEBEX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBE0AEBV?$allocator@D@1@@Z @ 0x18003DEA0 (--$-0PEBEX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBE0AEBV-$allocato.c)
 * Callees:
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x18004306C (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 */

_UNKNOWN **__fastcall std::string::_Construct<unsigned char const *>(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  _UNKNOWN **result; // rax
  _BYTE *v5; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = a2;
  try
  {
    while ( v5 != a3 )
    {
      LOBYTE(a2) = *v5;
      result = (_UNKNOWN **)std::string::push_back(a1, a2);
      ++v5;
    }
  }
  catch ( ... )
  {
    std::string::_Tidy_deallocate(a1);
    throw;
  }
  return result;
}
