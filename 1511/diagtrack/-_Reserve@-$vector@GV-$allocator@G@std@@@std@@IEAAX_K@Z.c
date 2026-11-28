/*
 * XREFs of ?_Reserve@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1800FD940
 * Callers:
 *     ??$_Copy_impl@PEAGV?$back_insert_iterator@V?$vector@GV?$allocator@G@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@GV?$allocator@G@std@@@std@@@0@PEAG0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F7998 (--$_Copy_impl@PEAGV-$back_insert_iterator@V-$vector@GV-$allocator@G@std@@@std@@@std@@@std@@YA-AV.c)
 *     ?push_back@?$vector@GV?$allocator@G@std@@@std@@QEAAX$$QEAG@Z @ 0x1800FDA74 (-push_back@-$vector@GV-$allocator@G@std@@@std@@QEAAX$$QEAG@Z.c)
 * Callees:
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ?_Grow_to@?$vector@GV?$allocator@G@std@@@std@@IEBA_K_K@Z @ 0x1800FD71C (-_Grow_to@-$vector@GV-$allocator@G@std@@@std@@IEBA_K_K@Z.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1800FD7AC (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned short>::_Reserve(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // rax
  __int64 v5; // r9

  v1 = a1[1];
  result = (a1[2] - v1) >> 1;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 1;
    if ( v3 == 0x7FFFFFFFFFFFFFFFLL )
      JsonThrowLengthError("vector<T> too long");
    v4 = std::vector<unsigned short>::_Grow_to(a1, v3 + 1);
    return (__int64)std::vector<unsigned short>::_Reallocate(v5, v4);
  }
  return result;
}
