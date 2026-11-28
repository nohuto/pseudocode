/*
 * XREFs of ?resize@?$vector@DV?$allocator@D@std@@@std@@QEAAX_K@Z @ 0x180131DCC
 * Callers:
 *     ??0TokenInfo@@QEAA@PEAX@Z @ 0x18012746C (--0TokenInfo@@QEAA@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?_Reserve@?$vector@DV?$allocator@D@std@@@std@@IEAAX_K@Z @ 0x180130544 (-_Reserve@-$vector@DV-$allocator@D@std@@@std@@IEAAX_K@Z.c)
 *     ?erase@?$vector@DV?$allocator@D@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@D@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@D@std@@@std@@@2@0@Z @ 0x180131740 (-erase@-$vector@DV-$allocator@D@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 */

_QWORD *__fastcall std::vector<char>::resize(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  _QWORD *result; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  v4 = *(_QWORD *)a1;
  result = (_QWORD *)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  if ( (unsigned __int64)result > a2 )
    return std::vector<char>::erase((_QWORD *)a1, &v6, (void *)(v4 + a2), *(const void **)(a1 + 8));
  if ( (unsigned __int64)result < a2 )
  {
    std::vector<char>::_Reserve((_QWORD *)a1, a2 + v4 - *(_QWORD *)(a1 + 8));
    try
    {
      result = memset_0(*(void **)(a1 + 8), 0, a2 + *(_QWORD *)a1 - *(_QWORD *)(a1 + 8));
    }
    catch ( ... )
    {
      std::vector<UDPEntry *>::~vector<UDPEntry *>(v6);
      throw;
    }
    *(_QWORD *)(a1 + 8) = a2 + *(_QWORD *)a1;
  }
  return result;
}
