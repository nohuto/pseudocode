/*
 * XREFs of ?_Add_equiv@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_J@Z @ 0x18018AD8C
 * Callers:
 *     ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18018D374 (-_Do_ex_class@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x18018857C (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x180188698 (--$transform_primary@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_Char_to_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x18018BF34 (-_Char_to_elts@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        const void *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // ebx
  int v5; // edi
  __int64 v7; // r15
  unsigned int v8; // r14d
  unsigned __int64 v9; // r12
  __int64 *v10; // rax
  unsigned __int16 *v11; // r8
  __int64 v12; // rcx
  char v13; // si
  int v14; // ecx
  void *v15; // rsi
  __int64 v16; // r8
  __int16 v18; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v19[6]; // [rsp+3Ah] [rbp-37h] BYREF
  __int64 v20; // [rsp+40h] [rbp-31h]
  __int64 v21; // [rsp+48h] [rbp-29h]
  void *v22; // [rsp+50h] [rbp-21h]
  _QWORD v23[4]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v24[32]; // [rsp+78h] [rbp+7h] BYREF

  v21 = -2LL;
  v20 = a4;
  v4 = a3;
  v5 = (int)a2;
  v7 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
    *(_QWORD **)(a1 + 24),
    (__int64)v23,
    a2,
    a3);
  v8 = 0;
  v9 = 0LL;
  do
  {
    v18 = v8;
    v10 = (__int64 *)std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
                       *(_QWORD **)(a1 + 24),
                       (__int64)v24,
                       &v18,
                       (__int64)v19);
    v11 = (unsigned __int16 *)v23;
    if ( v23[3] >= 8uLL )
      v11 = (unsigned __int16 *)v23[0];
    v12 = (__int64)v10;
    if ( (unsigned __int64)v10[3] >= 8 )
      v12 = *v10;
    v13 = std::_Traits_equal<std::char_traits<unsigned short>>(v12, v10[2], v11, v23[2]);
    std::wstring::_Tidy_deallocate((__int64)v24);
    if ( v13 )
    {
      if ( !*(_QWORD *)(v7 + 40) )
      {
        v15 = operator new(0x20uLL);
        v22 = v15;
        memset(v15, 0, 0x20uLL);
        *(_QWORD *)(v7 + 40) = v15;
      }
      v16 = *(_QWORD *)(v7 + 40);
      v14 = *(unsigned __int8 *)((v9 >> 3) + v16) | (1 << (v8 & 7));
      *(_BYTE *)((v9 >> 3) + v16) = v14;
    }
    ++v8;
    ++v9;
  }
  while ( v8 < 0x100 );
  std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v14,
    v5,
    v4,
    v20,
    v7 + 72);
  return std::wstring::_Tidy_deallocate((__int64)v23);
}
