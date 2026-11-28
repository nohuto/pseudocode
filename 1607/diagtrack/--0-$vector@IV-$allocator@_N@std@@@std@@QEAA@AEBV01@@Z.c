/*
 * XREFs of ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x180117D14
 * Callers:
 *     ??0?$_Bt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180140DB4 (--0-$_Bt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@s.c)
 * Callees:
 *     ?_Buy@?$vector@IV?$allocator@_N@std@@@std@@IEAA_N_K@Z @ 0x1800D9A98 (-_Buy@-$vector@IV-$allocator@_N@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::vector<unsigned int>(__int64 a1, __int64 a2)
{
  size_t v4; // rbx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( std::vector<unsigned int>::_Buy((_QWORD *)a1, (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 2) )
  {
    try
    {
      v4 = (*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) & 0xFFFFFFFFFFFFFFFCuLL;
      *(_QWORD *)(a1 + 8) = (char *)memmove(*(void **)a1, *(const void **)a2, v4) + v4;
    }
    catch ( ... )
    {
      std::vector<unsigned int>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
