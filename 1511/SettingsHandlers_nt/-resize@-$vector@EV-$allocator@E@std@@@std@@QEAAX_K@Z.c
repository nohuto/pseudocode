/*
 * XREFs of ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180116520
 * Callers:
 *     ?_Resize@?$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z @ 0x180115528 (-_Resize@-$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180115350 (-_Reserve@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 *     ?erase@?$vector@DV?$allocator@D@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@D@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@D@std@@@std@@@2@0@Z @ 0x180124C00 (-erase@-$vector@DV-$allocator@D@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 */

void *__fastcall std::vector<unsigned char>::resize(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  void *result; // rax
  __int64 *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  v4 = *a1;
  result = (void *)(a1[1] - *a1);
  if ( (unsigned __int64)result > a2 )
    return (void *)std::vector<char>::erase(a1, &v6, v4 + a2, a1[1], -2LL);
  if ( (unsigned __int64)result < a2 )
  {
    std::vector<unsigned char>::_Reserve(a1, a2 + v4 - a1[1]);
    try
    {
      result = memset_0((void *)a1[1], 0, a2 + *a1 - a1[1]);
    }
    catch ( ... )
    {
      std::vector<_GUID>::_Tidy(v6);
      throw;
    }
    a1[1] = a2 + *a1;
  }
  return result;
}
