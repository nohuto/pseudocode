/*
 * XREFs of ?_Char_to_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x180109FBC
 * Callers:
 *     ?_Add_equiv@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_J@Z @ 0x1801099AC (-_Add_equiv@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18010A804 (-_Do_ex_class@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ?_Insert@?$_Buf@G@std@@QEAAXG@Z @ 0x1800753E0 (-_Insert@-$_Buf@G@std@@QEAAXG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

_DWORD *__fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        __int64 a1,
        __int16 *a2,
        __int16 *a3,
        unsigned int a4,
        unsigned int **a5)
{
  unsigned int **v5; // rsi
  __int16 *v7; // rdi
  __int16 *v8; // rbx
  unsigned int *v9; // rbp
  _DWORD *result; // rax
  unsigned int *v11; // rsi
  __int16 v12; // dx

  v5 = a5;
  v7 = a3;
  v8 = a2;
  v9 = *a5;
  if ( !*a5 )
    goto LABEL_6;
  do
  {
    result = *v5;
    if ( a4 >= **v5 )
      break;
    v5 = (unsigned int **)(result + 6);
  }
  while ( *((_QWORD *)result + 3) );
  v9 = *v5;
  if ( !*v5 || a4 != *v9 )
  {
LABEL_6:
    result = operator new(0x20uLL);
    if ( result )
    {
      *result = a4;
      result[2] = 0;
      result[3] = 0;
      *((_QWORD *)result + 2) = 0LL;
    }
    *v5 = result;
    *((_QWORD *)result + 3) = v9;
    v7 = a3;
    v8 = a2;
  }
  v11 = *v5;
  while ( v8 != v7 )
  {
    v12 = *v8++;
    result = (_DWORD *)std::_Buf<unsigned short>::_Insert((__int64)(v11 + 2), v12);
  }
  return result;
}
