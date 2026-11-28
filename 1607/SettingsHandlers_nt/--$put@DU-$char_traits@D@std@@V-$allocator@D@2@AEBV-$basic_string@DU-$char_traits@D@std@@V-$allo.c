/*
 * XREFs of ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x18026078C
 * Callers:
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18025DD18 (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180008EB0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x1802456A0 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x180245A08 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     ??$mk_str@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD_K_JDHD_N@Z @ 0x18025FBF8 (--$mk_str@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@YAXAEAV-$basic_string@DU-$ch.c)
 *     ??0?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@Z @ 0x180263D44 (--0-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@QEAA@PEAV-$basic_.c)
 *     ??_D?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAAXXZ @ 0x180269A38 (--_D-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@QEAAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1802740DC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180274274 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?apply_on@?$stream_format_state@DU?$char_traits@D@std@@@detail@io@boost@@QEBAXAEAV?$basic_ios@DU?$char_traits@D@std@@@std@@PEAVlocale@6@@Z @ 0x180274310 (-apply_on@-$stream_format_state@DU-$char_traits@D@std@@@detail@io@boost@@QEBAXAEAV-$basic_ios@DU.c)
 *     ?clear_buffer@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAAXXZ @ 0x18027469C (-clear_buffer@-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@QEAAXXZ.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x180279308 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     ?widen@?$basic_ios@DU?$char_traits@D@std@@@std@@QEBADD@Z @ 0x18027A498 (-widen@-$basic_ios@DU-$char_traits@D@std@@@std@@QEBADD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall boost::io::detail::put<char,std::char_traits<char>,std::allocator<char>,std::string const &>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // r13
  char v11; // si
  __int64 v12; // rdx
  _BYTE *v13; // rsi
  char v14; // r12
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  char *v19; // rdi
  size_t v20; // rsi
  unsigned __int8 v21; // r12
  __int64 v22; // rdx
  char *v23; // rdx
  size_t v24; // rsi
  size_t v25; // rcx
  size_t i; // rdi
  __int64 v27; // r8
  _QWORD *v28; // rax
  int v30; // [rsp+48h] [rbp-B8h]
  size_t v31; // [rsp+48h] [rbp-B8h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  char *v33; // [rsp+50h] [rbp-B0h]
  _BYTE v34[16]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v35[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v36[16]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v37[11]; // [rsp+100h] [rbp+0h] BYREF

  v35[14] = -2LL;
  boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>(
    v34,
    a4);
  v32 = a2 + 72;
  boost::io::detail::stream_format_state<char,std::char_traits<char>>::apply_on(
    a2 + 72,
    (char *)v35 + *(int *)(v35[0] + 4LL),
    a5);
  v30 = *(_DWORD *)((char *)&v35[3] + *(int *)(v35[0] + 4LL));
  v9 = 0LL;
  v10 = *(_QWORD *)((char *)&v35[5] + *(int *)(v35[0] + 4LL));
  if ( (v30 & 0x100) == 0 || (v11 = 1, !v10) )
    v11 = 0;
  std::string::resize(a3, 0LL, 0LL);
  if ( v11 )
  {
    std::operator<<<char>((__int64)v35, a1);
    v19 = **(char ***)(a4 + 32);
    v20 = **(_QWORD **)(a4 + 64) - (_QWORD)v19;
    v31 = v20;
    v21 = 0;
    if ( (*(_BYTE *)(a2 + 128) & 2) != 0 )
    {
      if ( **(char ***)(a4 + 64) == v19
        || (LOBYTE(v18) = 43, *v19 != (unsigned __int8)std::ios::widen((char *)v35 + *(int *)(v35[0] + 4LL), v18))
        && (LOBYTE(v22) = 45, *v19 != (unsigned __int8)std::ios::widen((char *)v35 + *(int *)(v35[0] + 4LL), v22)) )
      {
        v21 = 1;
      }
    }
    if ( v20 != v10 || v10 > *(_QWORD *)(a2 + 120) || v21 )
    {
      std::string::assign(a3, v19, v20);
      boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::clear_buffer(a4);
      boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>(
        v36,
        a4);
      boost::io::detail::stream_format_state<char,std::char_traits<char>>::apply_on(
        v32,
        (char *)v37 + *(int *)(v37[0] + 4LL),
        a5);
      *(_QWORD *)((char *)&v37[5] + *(int *)(v37[0] + 4LL)) = 0LL;
      if ( v21 )
        std::operator<<<std::char_traits<char>>((__int64)v37);
      std::operator<<<char>((__int64)v37, a1);
      if ( **(_QWORD **)(a4 + 64) == **(_QWORD **)(a4 + 32) && (*(_BYTE *)(a2 + 128) & 2) != 0 )
      {
        v21 = 1;
        std::operator<<<std::char_traits<char>>((__int64)v37);
      }
      v23 = **(char ***)(a4 + 32);
      v33 = v23;
      v24 = *(_QWORD *)(a2 + 120);
      if ( **(_QWORD **)(a4 + 64) - (_QWORD)v23 < v24 )
        v24 = **(_QWORD **)(a4 + 64) - (_QWORD)v23;
      if ( v10 > v24 )
      {
        v25 = (v21 != 0) + v31;
        if ( v24 < v25 )
          v25 = v24;
        for ( i = v21; i < v25; ++i )
        {
          v27 = 0LL;
          if ( a3[3] < 0x10uLL )
            v28 = a3;
          else
            v28 = (_QWORD *)*a3;
          LOBYTE(v27) = v21 != 0;
          if ( v23[i] != *((_BYTE *)v28 + i - v27) )
            break;
        }
        if ( i >= v24 )
          i = v21;
        std::string::assign(a3, v23, i);
        std::string::append(a3, v10 - v24);
        std::string::append(a3, &v33[i], v24 - i);
      }
      else
      {
        std::string::assign(a3, v23, v24);
      }
      boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(v36);
    }
    else
    {
      std::string::assign(a3, v19, v20);
    }
  }
  else
  {
    if ( v10 > 0 )
      *(_QWORD *)((char *)&v35[5] + *(int *)(v35[0] + 4LL)) = 0LL;
    std::operator<<<char>((__int64)v35, a1);
    v13 = **(_BYTE ***)(a4 + 32);
    v14 = 0;
    if ( (*(_BYTE *)(a2 + 128) & 2) != 0 )
    {
      if ( **(_BYTE ***)(a4 + 64) == v13
        || (LOBYTE(v12) = 43, *v13 != (unsigned __int8)std::ios::widen((char *)v35 + *(int *)(v35[0] + 4LL), v12))
        && (LOBYTE(v15) = 45, *v13 != (unsigned __int8)std::ios::widen((char *)v35 + *(int *)(v35[0] + 4LL), v15)) )
      {
        LOBYTE(v12) = 32;
        v14 = std::ios::widen((char *)v35 + *(int *)(v35[0] + 4LL), v12);
      }
    }
    v16 = *(_QWORD **)(a4 + 32);
    LOBYTE(v9) = v14 != 0;
    v17 = *(_QWORD *)(a2 + 120) - v9;
    if ( **(_QWORD **)(a4 + 64) - *v16 < v17 )
      v17 = **(_QWORD **)(a4 + 64) - *v16;
    boost::io::detail::mk_str<char,std::char_traits<char>,std::allocator<char>>(
      (__int64)a3,
      (__int64)v13,
      v17,
      v10,
      *((_BYTE *)&v35[11] + *(int *)(v35[0] + 4LL)),
      v30,
      v14,
      (*(_BYTE *)(a2 + 128) & 4) != 0);
  }
  boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::clear_buffer(a4);
  return boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(v34);
}
