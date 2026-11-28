/*
 * XREFs of ?_Reserve@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x18013CA0C
 * Callers:
 *     ??$_Copy_impl@PEAGV?$back_insert_iterator@V?$vector@GV?$allocator@G@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@GV?$allocator@G@std@@@std@@@0@PEAG0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180135E30 (--$_Copy_impl@PEAGV-$back_insert_iterator@V-$vector@GV-$allocator@G@std@@@std@@@std@@@std@@YA-AV.c)
 *     ?push_back@?$vector@GV?$allocator@G@std@@@std@@QEAAX$$QEAG@Z @ 0x18013CF08 (-push_back@-$vector@GV-$allocator@G@std@@@std@@QEAAX$$QEAG@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x18013C944 (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned short>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (a1[2] - v1) >> 1;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 1;
    if ( v3 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(a1[2] - *a1) >> 1;
    if ( 0x7FFFFFFFFFFFFFFFLL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return (__int64)std::vector<unsigned short>::_Reallocate((__int64)a1, v6);
  }
  return result;
}
