/*
 * XREFs of ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x18001B0A0
 * Callers:
 *     ?ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800124E8 (-ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@std@@@std@@@.c)
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1W4TriggerPersistence@@K@Z @ 0x18001AF38 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x18001B150 (-_Reallocate@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 *     ?_Grow_to@?$vector@EV?$allocator@E@std@@@std@@IEBA_K_K@Z @ 0x18001E800 (-_Grow_to@-$vector@EV-$allocator@E@std@@@std@@IEBA_K_K@Z.c)
 *     ?erase@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@0@Z @ 0x18001EC50 (-erase@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

char *__fastcall std::vector<unsigned char>::resize(__int64 *a1, unsigned __int64 a2)
{
  char *result; // rax
  __int64 v5; // rdx
  char *v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // rax
  __int64 *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = a1;
  result = (char *)a1[1];
  v5 = *a1;
  v6 = &result[-*a1];
  if ( (unsigned __int64)v6 > a2 )
    return (char *)std::vector<unsigned char>::erase(a1, &v10, v5 + a2, a1[1], -2LL);
  if ( (unsigned __int64)v6 < a2 )
  {
    v7 = v5 - (_QWORD)result;
    v8 = v7 + a2;
    if ( a1[2] - (__int64)result < v7 + a2 )
    {
      if ( v7 - 1 < v8 )
        JsonThrowLengthError("vector<T> too long");
      v9 = std::vector<unsigned char>::_Grow_to(a1, &v6[v8]);
      std::vector<unsigned char>::_Reallocate(a1, v9);
    }
    try
    {
      result = (char *)memset_0((void *)a1[1], 0, a2 + *a1 - a1[1]);
    }
    catch ( ... )
    {
      std::vector<unsigned char>::_Tidy(v10);
      throw;
    }
    a1[1] = a2 + *a1;
  }
  return result;
}
