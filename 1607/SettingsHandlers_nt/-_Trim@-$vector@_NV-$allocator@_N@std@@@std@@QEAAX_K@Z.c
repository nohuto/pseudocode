/*
 * XREFs of ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x180130A10
 * Callers:
 *     ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z @ 0x180126AB4 (--0-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@QEAA@AEBV-$regex_traits@G@1@PEBG1W4syntax_option_.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1801318E4 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x180276A84 (-erase@-$vector@IV-$allocator@_N@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 */

unsigned __int64 __fastcall std::vector<bool>::_Trim(__int64 *a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int64 result; // rax
  int v8; // ebx
  char v9; // [rsp+38h] [rbp+10h] BYREF

  v4 = a1[1];
  v5 = *a1;
  v6 = (unsigned __int64)(a2 + 31) >> 5;
  result = (v4 - v5) >> 2;
  if ( v6 < result )
    result = std::vector<unsigned int>::erase(a1, &v9, v5 + 4 * v6, v4);
  a1[3] = a2;
  v8 = a2 & 0x1F;
  if ( v8 )
  {
    result = (unsigned int)((1 << v8) - 1);
    *(_DWORD *)(*a1 + 4 * v6 - 4) &= result;
  }
  return result;
}
