/*
 * XREFs of ?resize@?$vector@GV?$allocator@G@std@@@std@@QEAAX_K@Z @ 0x180131E6C
 * Callers:
 *     ?GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x18012A19C (-GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1800D2660 (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 *     ?_Grow_to@?$vector@GV?$allocator@G@std@@@std@@IEBA_K_K@Z @ 0x18012EDC0 (-_Grow_to@-$vector@GV-$allocator@G@std@@@std@@IEBA_K_K@Z.c)
 *     ?erase@?$vector@GV?$allocator@G@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@2@0@Z @ 0x1801317C0 (-erase@-$vector@GV-$allocator@G@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 */

_QWORD *__fastcall std::vector<unsigned short>::resize(__int64 a1, unsigned __int64 a2)
{
  _QWORD *result; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  _WORD *v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = a1;
  result = *(_QWORD **)a1;
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1;
  if ( v5 > a2 )
    return std::vector<unsigned short>::erase((_QWORD *)a1, &v11, (char *)result + 2 * a2, *(const void **)(a1 + 8));
  if ( v5 < a2 )
  {
    v6 = a2 - v5;
    if ( (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 1 < v6 )
    {
      if ( 0x7FFFFFFFFFFFFFFFLL - v5 < v6 )
        std::_Xlength_error("vector<T> too long");
      v7 = std::vector<unsigned short>::_Grow_to((_QWORD *)a1, v5 + v6);
      std::vector<unsigned short>::_Reallocate(a1, v7);
    }
    try
    {
      v8 = *(_WORD **)(a1 + 8);
      v9 = ((__int64)v8 - *(_QWORD *)a1) >> 1;
      v10 = a2 - v9;
      if ( a2 != v9 )
      {
        while ( v10 )
        {
          *v8++ = 0;
          --v10;
        }
      }
    }
    catch ( ... )
    {
      std::vector<UDPEntry *>::~vector<UDPEntry *>(v11);
      throw;
    }
    result = (_QWORD *)(*(_QWORD *)(a1 + 8) + 2 * (a2 - ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1)));
    *(_QWORD *)(a1 + 8) = result;
  }
  return result;
}
