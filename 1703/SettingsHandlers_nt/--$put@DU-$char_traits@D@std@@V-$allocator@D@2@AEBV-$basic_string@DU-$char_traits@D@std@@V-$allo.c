/*
 * XREFs of ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1800DF2A0
 * Callers:
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800DD044 (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18000A4D0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800236C8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x1800D5420 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x1800D55E8 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     ??$mk_str@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD_K_JDHD_N@Z @ 0x1800DE64C (--$mk_str@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@YAXAEAV-$basic_string@DU-$ch.c)
 *     ??0?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAA@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@@Z @ 0x1800E0E78 (--0-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@QEAA@PEAV-$basic_.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x1800EDBCC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800EDD60 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?apply_on@?$stream_format_state@DU?$char_traits@D@std@@@detail@io@boost@@QEBAXAEAV?$basic_ios@DU?$char_traits@D@std@@@std@@PEAVlocale@6@@Z @ 0x1800EDDF8 (-apply_on@-$stream_format_state@DU-$char_traits@D@std@@@detail@io@boost@@QEBAXAEAV-$basic_ios@DU.c)
 *     ?clear_buffer@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAAXXZ @ 0x1800EE090 (-clear_buffer@-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@QEAAXXZ.c)
 *     ?widen@?$basic_ios@DU?$char_traits@D@std@@@std@@QEBADD@Z @ 0x1800F1F30 (-widen@-$basic_ios@DU-$char_traits@D@std@@@std@@QEBADD@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall boost::io::detail::put<char,std::char_traits<char>,std::allocator<char>,std::string const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  size_t i; // rdi
  int v9; // r13d
  __int64 v10; // r15
  char v11; // si
  char v12; // al
  char *v13; // rcx
  __int64 v14; // rdx
  _BYTE *v15; // rdi
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  char *v19; // rsi
  char *v20; // rcx
  size_t v21; // r13
  __int64 v22; // rdx
  char *v23; // r12
  size_t v24; // rsi
  _BOOL8 v25; // rdx
  size_t v26; // rcx
  size_t v27; // r8
  char *v28; // rax
  volatile signed __int32 *v29; // rbx
  volatile signed __int32 *v30; // rbx
  _BYTE v31[8]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v32; // [rsp+58h] [rbp-A8h]
  _QWORD v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v34[12]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v35[8]; // [rsp+D0h] [rbp-30h] BYREF
  volatile signed __int32 *v36; // [rsp+D8h] [rbp-28h]
  _QWORD v37[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v38[20]; // [rsp+F0h] [rbp-10h] BYREF

  v38[12] = -2LL;
  i = (size_t)a1;
  boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>(
    v31,
    a4);
  boost::io::detail::stream_format_state<char,std::char_traits<char>>::apply_on(
    a2 + 72,
    (char *)v33 + *(int *)(v33[0] + 4LL),
    a5);
  v9 = *(_DWORD *)((char *)&v34[1] + *(int *)(v33[0] + 4LL));
  v10 = *(_QWORD *)((char *)&v34[3] + *(int *)(v33[0] + 4LL));
  v11 = 0;
  if ( (v9 & 0x100) == 0 || (v12 = 1, !v10) )
    v12 = 0;
  *(_QWORD *)(a3 + 16) = 0LL;
  if ( *(_QWORD *)(a3 + 24) < 0x10uLL )
    v13 = (char *)a3;
  else
    v13 = *(char **)a3;
  *v13 = 0;
  if ( v12 )
  {
    std::operator<<<char>((__int64)v33, (_QWORD *)i);
    v19 = **(char ***)(a4 + 32);
    v20 = **(char ***)(a4 + 64);
    v21 = v20 - v19;
    LOBYTE(i) = 0;
    if ( (*(_BYTE *)(a2 + 128) & 2) != 0 )
    {
      if ( v20 == v19
        || (LOBYTE(v18) = 43, *v19 != (unsigned __int8)std::ios::widen((char *)v33 + *(int *)(v33[0] + 4LL), v18))
        && (LOBYTE(v22) = 45, *v19 != (unsigned __int8)std::ios::widen((char *)v33 + *(int *)(v33[0] + 4LL), v22)) )
      {
        LOBYTE(i) = 1;
      }
    }
    if ( v21 != v10 || v10 > *(_QWORD *)(a2 + 120) || (_BYTE)i )
    {
      std::string::assign((const void **)a3, v19, v21);
      boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::clear_buffer(a4);
      boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>(
        v35,
        a4);
      boost::io::detail::stream_format_state<char,std::char_traits<char>>::apply_on(
        a2 + 72,
        (char *)v37 + *(int *)(v37[0] + 4LL),
        a5);
      *(_QWORD *)((char *)&v38[3] + *(int *)(v37[0] + 4LL)) = 0LL;
      if ( (_BYTE)i )
        std::operator<<<std::char_traits<char>>((__int64)v37);
      std::operator<<<char>((__int64)v37, a1);
      if ( **(_QWORD **)(a4 + 64) == **(_QWORD **)(a4 + 32) && (*(_BYTE *)(a2 + 128) & 2) != 0 )
      {
        LOBYTE(i) = 1;
        std::operator<<<std::char_traits<char>>((__int64)v37);
      }
      v23 = **(char ***)(a4 + 32);
      v24 = *(_QWORD *)(a2 + 120);
      if ( **(_QWORD **)(a4 + 64) - (_QWORD)v23 < v24 )
        v24 = **(_QWORD **)(a4 + 64) - (_QWORD)v23;
      if ( v10 > v24 )
      {
        v25 = (_BYTE)i != 0;
        v26 = v25 + v21;
        if ( v24 < v25 + v21 )
          v26 = v24;
        v27 = (unsigned __int8)i;
        for ( i = (unsigned __int8)i; i < v26; ++i )
        {
          if ( *(_QWORD *)(a3 + 24) < 0x10uLL )
            v28 = (char *)a3;
          else
            v28 = *(char **)a3;
          if ( v23[i] != v28[i - v25] )
            break;
        }
        if ( i >= v24 )
          i = v27;
        std::string::assign((const void **)a3, v23, i);
        std::string::append(a3, v10 - v24);
        std::string::append(a3, &v23[i], v24 - i);
      }
      else
      {
        std::string::assign((const void **)a3, v23, v24);
      }
      *(_QWORD *)((char *)v37 + *(int *)(v37[0] + 4LL)) = &std::ostream::`vftable';
      *(_DWORD *)((char *)&v36 + *(int *)(v37[0] + 4LL) + 4) = *(_DWORD *)(v37[0] + 4LL) - 16;
      v29 = v36;
      if ( v36 )
      {
        if ( _InterlockedExchangeAdd(v36 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 8LL))(v29);
          if ( _InterlockedExchangeAdd(v29 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
        }
      }
      v38[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((struct std::ios_base *)v38);
    }
    else
    {
      std::string::assign((const void **)a3, v19, v21);
    }
  }
  else
  {
    if ( v10 > 0 )
      *(_QWORD *)((char *)&v34[3] + *(int *)(v33[0] + 4LL)) = 0LL;
    std::operator<<<char>((__int64)v33, (_QWORD *)i);
    v15 = **(_BYTE ***)(a4 + 32);
    if ( (*(_BYTE *)(a2 + 128) & 2) != 0 )
    {
      if ( **(_BYTE ***)(a4 + 64) == v15
        || (LOBYTE(v14) = 43, *v15 != (unsigned __int8)std::ios::widen((char *)v33 + *(int *)(v33[0] + 4LL), v14))
        && (LOBYTE(v16) = 45, *v15 != (unsigned __int8)std::ios::widen((char *)v33 + *(int *)(v33[0] + 4LL), v16)) )
      {
        LOBYTE(v14) = 32;
        v11 = std::ios::widen((char *)v33 + *(int *)(v33[0] + 4LL), v14);
      }
    }
    v17 = *(_QWORD *)(a2 + 120) - (v11 != 0);
    if ( **(_QWORD **)(a4 + 64) - **(_QWORD **)(a4 + 32) < v17 )
      v17 = **(_QWORD **)(a4 + 64) - **(_QWORD **)(a4 + 32);
    boost::io::detail::mk_str<char,std::char_traits<char>,std::allocator<char>>(
      a3,
      (__int64)v15,
      v17,
      v10,
      *((_BYTE *)&v34[9] + *(int *)(v33[0] + 4LL)),
      v9,
      v11,
      (*(_DWORD *)(a2 + 128) & 4) != 0);
  }
  boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::clear_buffer(a4);
  *(_QWORD *)((char *)v33 + *(int *)(v33[0] + 4LL)) = &std::ostream::`vftable';
  *(_DWORD *)((char *)&v32 + *(int *)(v33[0] + 4LL) + 4) = *(_DWORD *)(v33[0] + 4LL) - 16;
  v30 = v32;
  if ( v32 )
  {
    if ( _InterlockedExchangeAdd(v32 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 8LL))(v30);
      if ( _InterlockedExchangeAdd(v30 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
    }
  }
  v34[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)v34);
}
