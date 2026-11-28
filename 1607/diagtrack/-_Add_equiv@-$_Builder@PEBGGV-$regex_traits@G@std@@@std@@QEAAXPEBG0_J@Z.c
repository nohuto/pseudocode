/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x18011A130
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18011C4A8 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18002D808 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x18005187C (memset.c)
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x180117490 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x18011B104 (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        void *a2,
        __int64 a3,
        int a4)
{
  int v5; // r14d
  int v6; // ebp
  __int64 v8; // rsi
  int i; // edi
  _QWORD *v10; // rax
  bool v11; // bl
  int v12; // ecx
  void *v13; // rbx
  __int64 v14; // r10
  unsigned __int64 v15; // r9
  __int16 v17; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v18[6]; // [rsp+32h] [rbp-96h] BYREF
  __int64 v19; // [rsp+38h] [rbp-90h]
  void *v20; // [rsp+40h] [rbp-88h]
  _QWORD v21[4]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v22[4]; // [rsp+68h] [rbp-60h] BYREF

  v19 = -2LL;
  v5 = a3;
  v6 = (int)a2;
  v8 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(*(_QWORD **)(a1 + 24), v21, a2, a3);
  for ( i = 0; i < 256; ++i )
  {
    v17 = i;
    v10 = std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
            *(_QWORD **)(a1 + 24),
            v22,
            &v17,
            (__int64)v18);
    v11 = (unsigned int)std::wstring::compare((__int64)v10, v21) == 0;
    std::wstring::_Tidy(v22, 1, 0LL);
    if ( v11 )
    {
      if ( !*(_QWORD *)(v8 + 40) )
      {
        v13 = operator new(0x20uLL);
        v20 = v13;
        memset(v13, 0, 0x20uLL);
        *(_QWORD *)(v8 + 40) = v13;
      }
      v14 = *(_QWORD *)(v8 + 40);
      v15 = (unsigned __int64)(unsigned int)i >> 3;
      v12 = *(unsigned __int8 *)(v15 + v14) | (1 << (i & 7));
      *(_BYTE *)(v15 + v14) = v12;
    }
  }
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v12,
    v6,
    v5,
    a4,
    v8 + 72);
  return std::wstring::_Tidy(v21, 1, 0LL);
}
