/*
 * XREFs of ?_Char_to_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x18011B1C8
 * Callers:
 *     ?_Add_equiv@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_J@Z @ 0x18011A278 (-_Add_equiv@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18011C5FC (-_Do_ex_class@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ?_Insert@?$_Buf@G@std@@QEAAXG@Z @ 0x18011D144 (-_Insert@-$_Buf@G@std@@QEAAXG@Z.c)
 */

unsigned int *__fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int **a5)
{
  unsigned int **v5; // rsi
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rbx
  unsigned int *v9; // rbp
  unsigned int *result; // rax
  unsigned int *v11; // rsi
  __int64 v12; // rdx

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
    result = (unsigned int *)operator new(0x20uLL);
    *result = a4;
    result[2] = 0;
    result[3] = 0;
    *((_QWORD *)result + 2) = 0LL;
    *v5 = result;
    *((_QWORD *)result + 3) = v9;
    v7 = a3;
    v8 = a2;
  }
  v11 = *v5;
  while ( v8 != v7 )
  {
    v12 = *v8++;
    result = (unsigned int *)std::_Buf<unsigned short>::_Insert(v11 + 2, v12);
  }
  return result;
}
