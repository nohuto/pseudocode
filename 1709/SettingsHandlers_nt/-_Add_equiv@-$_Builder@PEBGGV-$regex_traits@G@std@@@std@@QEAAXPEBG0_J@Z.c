/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x180125208
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1801269CC (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x180120AB0 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x180125D88 (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  int v5; // r14d
  int v6; // ebp
  __int64 v8; // rsi
  int i; // edi
  __int64 v10; // rax
  bool v11; // bl
  int v12; // ecx
  void *v13; // rax
  void *v14; // rbx
  __int64 v15; // r10
  unsigned __int64 v16; // r9
  __int16 v18; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v19[6]; // [rsp+32h] [rbp-96h] BYREF
  __int64 v20; // [rsp+38h] [rbp-90h]
  void *v21; // [rsp+40h] [rbp-88h]
  void *v22[4]; // [rsp+48h] [rbp-80h] BYREF
  void *v23[4]; // [rsp+68h] [rbp-60h] BYREF

  v20 = -2LL;
  v5 = a3;
  v6 = a2;
  v8 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(*(_QWORD *)(a1 + 24), (__int64)v22, a2, a3);
  for ( i = 0; i < 256; ++i )
  {
    v18 = i;
    v10 = std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
            *(_QWORD *)(a1 + 24),
            (__int64)v23,
            (__int64)&v18,
            (__int64)v19);
    v11 = (unsigned int)std::wstring::compare(v10, v22) == 0;
    std::wstring::_Tidy(v23, 1, 0LL);
    if ( v11 )
    {
      if ( !*(_QWORD *)(v8 + 40) )
      {
        v13 = operator new(0x20uLL);
        v14 = v13;
        v21 = v13;
        if ( v13 )
          memset_0(v13, 0, 0x20uLL);
        else
          v14 = 0LL;
        *(_QWORD *)(v8 + 40) = v14;
      }
      v15 = *(_QWORD *)(v8 + 40);
      v16 = (unsigned __int64)(unsigned int)i >> 3;
      v12 = *(unsigned __int8 *)(v16 + v15) | (1 << (i & 7));
      *(_BYTE *)(v16 + v15) = v12;
    }
  }
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v12,
    v6,
    v5,
    a4,
    v8 + 72);
  return std::wstring::_Tidy(v22, 1, 0LL);
}
