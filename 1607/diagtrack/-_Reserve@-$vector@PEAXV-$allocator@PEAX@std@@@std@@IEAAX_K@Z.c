/*
 * XREFs of ?_Reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@IEAAX_K@Z @ 0x180048AF0
 * Callers:
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x180048B64 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@PEAXV?$allocator@PEAX@std@@@std@@IEAAX_K@Z @ 0x180048A64 (-_Reallocate@-$vector@PEAXV-$allocator@PEAX@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<void *>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (a1[2] - v1) >> 3;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 3;
    if ( v3 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(a1[2] - *a1) >> 3;
    if ( 0x1FFFFFFFFFFFFFFFLL - (v5 >> 1) < v5 )
      v6 = 0LL;
    else
      v6 = (v5 >> 1) + v5;
    if ( v6 < v4 )
      v6 = v4;
    return (__int64)std::vector<void *>::_Reallocate((__int64)a1, v6);
  }
  return result;
}
