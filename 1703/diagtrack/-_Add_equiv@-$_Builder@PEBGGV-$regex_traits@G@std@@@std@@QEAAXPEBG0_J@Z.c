/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x180177490
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180179B44 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x1801754F8 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1801787AC (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        const void *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // r12d
  int v5; // r15d
  __int64 v7; // rsi
  unsigned int v8; // edi
  unsigned __int64 v9; // r14
  __int64 v10; // rax
  _WORD *v11; // rcx
  _WORD *v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  char v15; // bl
  int v16; // ecx
  void *v17; // rbx
  __int64 v18; // r10
  __int16 v19; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v20[6]; // [rsp+3Ah] [rbp-47h] BYREF
  __int64 v21; // [rsp+40h] [rbp-41h]
  __int64 v22; // [rsp+48h] [rbp-39h]
  void *v23; // [rsp+50h] [rbp-31h]
  _QWORD v24[4]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v25[32]; // [rsp+78h] [rbp-9h] BYREF

  v22 = -2LL;
  v21 = a4;
  v4 = a3;
  v5 = (int)a2;
  v7 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(*(_QWORD **)(a1 + 24), (__int64)v24, a2, a3);
  v8 = 0;
  v9 = 0LL;
  do
  {
    v19 = v8;
    v10 = std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
            *(_QWORD **)(a1 + 24),
            (__int64)v25,
            &v19,
            (__int64)v20);
    v11 = (_WORD *)v10;
    v12 = v24;
    if ( v24[3] >= 8uLL )
      v12 = (_WORD *)v24[0];
    if ( *(_QWORD *)(v10 + 24) >= 8uLL )
      v11 = *(_WORD **)v10;
    v13 = *(_QWORD *)(v10 + 16);
    if ( v13 != v24[2] )
      goto LABEL_15;
    if ( v13 )
    {
      while ( *v11 == *v12 )
      {
        ++v11;
        ++v12;
        if ( !--v13 )
          goto LABEL_12;
      }
      v14 = *v11 < *v12 ? -1 : 1;
    }
    else
    {
LABEL_12:
      v14 = 0;
    }
    if ( v14 )
LABEL_15:
      v15 = 0;
    else
      v15 = 1;
    std::wstring::_Tidy_deallocate_only((__int64)v25);
    if ( v15 )
    {
      if ( !*(_QWORD *)(v7 + 40) )
      {
        v17 = operator new(0x20uLL);
        v23 = v17;
        memset(v17, 0, 0x20uLL);
        *(_QWORD *)(v7 + 40) = v17;
      }
      v18 = *(_QWORD *)(v7 + 40);
      v16 = *(unsigned __int8 *)((v9 >> 3) + v18) | (1 << (v8 & 7));
      *(_BYTE *)((v9 >> 3) + v18) = v16;
    }
    ++v8;
    ++v9;
  }
  while ( v8 < 0x100 );
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v16,
    v5,
    v4,
    v21,
    v7 + 72);
  std::wstring::_Tidy_deallocate_only((__int64)v24);
}
