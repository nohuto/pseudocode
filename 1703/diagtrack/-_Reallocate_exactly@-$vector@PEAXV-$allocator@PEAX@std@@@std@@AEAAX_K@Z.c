/*
 * XREFs of ?_Reallocate_exactly@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x18006E7DC
 * Callers:
 *     ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x18006E854 (-reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

__int64 __fastcall std::vector<void *>::_Reallocate_exactly(__int64 a1)
{
  __int64 v2; // rdi
  char *v3; // rax
  __int64 v4; // rsi
  char *v6; // [rsp+48h] [rbp+10h]

  v2 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v3 = (char *)std::_Allocate(0xCuLL, 8uLL);
  v4 = (__int64)v3;
  v6 = v3;
  try
  {
    memmove(v3, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  }
  catch ( ... )
  {
    std::_Deallocate(v6, 0xCuLL, 8uLL);
    throw;
  }
  return std::vector<void *>::_Change_array(a1, v4, v2, 12LL);
}
