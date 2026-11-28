/*
 * XREFs of ?resize@?$vector@GV?$allocator@G@std@@@std@@QEAAX_K@Z @ 0x180117750
 * Callers:
 *     ?GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180111450 (-GetUserSIDsUnderSystemProtectedUserData@UserLanguages@@CA-AV-$vector@$$CBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?_Reserve@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1801162A4 (-_Reserve@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 *     ?erase@?$vector@GV?$allocator@G@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@2@0@Z @ 0x1801172A8 (-erase@-$vector@GV-$allocator@G@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 */

unsigned __int64 __fastcall std::vector<unsigned short>::resize(char *a1, unsigned __int64 a2)
{
  char *v4; // r9
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  _WORD *v7; // rdi
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  char *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = a1;
  v4 = (char *)*((_QWORD *)a1 + 1);
  v5 = *(_QWORD *)a1;
  result = (__int64)&v4[-v5] >> 1;
  if ( a2 < result )
    return (unsigned __int64)std::vector<unsigned short>::erase(a1, &v10, (char *)(v5 + 2 * a2), v4);
  if ( result < a2 )
  {
    std::vector<unsigned short>::_Reserve(a1, a2 - result);
    try
    {
      v7 = (_WORD *)*((_QWORD *)a1 + 1);
      v8 = ((__int64)v7 - *(_QWORD *)a1) >> 1;
      v9 = a2 - v8;
      if ( a2 != v8 )
      {
        while ( v9 )
        {
          *v7++ = 0;
          --v9;
        }
      }
    }
    catch ( ... )
    {
      std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v10);
      throw;
    }
    result = *((_QWORD *)a1 + 1) + 2 * (a2 - ((__int64)(*((_QWORD *)a1 + 1) - *(_QWORD *)a1) >> 1));
    *((_QWORD *)a1 + 1) = result;
  }
  return result;
}
