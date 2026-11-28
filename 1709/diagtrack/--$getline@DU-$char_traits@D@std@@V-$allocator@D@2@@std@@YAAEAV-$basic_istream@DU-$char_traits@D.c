/*
 * XREFs of ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x180056ED4
 * Callers:
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x18005B5B0 (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x18004306C (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::getline<char,std::char_traits<char>,std::allocator<char>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3)
{
  __int64 v5; // rbx
  unsigned int v6; // edi
  char v7; // r14
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rax
  _BYTE *v11; // rax
  __int64 v12; // rax
  int i; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v20; // [rsp+20h] [rbp-48h]
  char v23; // [rsp+88h] [rbp+20h]

  v5 = a1;
  v6 = 0;
  v20 = 0;
  v7 = 0;
  v23 = 0;
  v8 = a1;
  if ( std::ios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL)) )
  {
    v10 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  }
  LOBYTE(v9) = 1;
  if ( !(unsigned __int8)std::istream::_Ipfx(v5, v9) )
    goto LABEL_17;
  try
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    v11 = (_BYTE *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v11 = *(_BYTE **)a2;
    *v11 = 0;
    v12 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    for ( i = std::streambuf::sgetc(v12); ; i = std::streambuf::snextc(v17) )
    {
      if ( i == -1 )
      {
        v6 = 1;
        goto LABEL_14;
      }
      if ( i == a3 )
      {
        v7 = 1;
        v23 = 1;
        v16 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
        std::streambuf::sbumpc(v16);
        goto LABEL_23;
      }
      if ( *(_QWORD *)(a2 + 16) >= 0x7FFFFFFFFFFFFFFFuLL )
        break;
      LOBYTE(v14) = i;
      std::string::push_back((const void **)a2, v14);
      v7 = 1;
      v23 = 1;
      v17 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    }
    v6 = 2;
LABEL_14:
    v20 = v6;
  }
  catch ( ... )
  {
    LOBYTE(v15) = 1;
    std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v15);
    v5 = a1;
    v6 = v20;
    v7 = v23;
    v8 = a1;
  }
LABEL_23:
  if ( !v7 )
LABEL_17:
    v6 |= 2u;
  std::ios::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  if ( std::ios::rdbuf(v8 + *(int *)(*(_QWORD *)v8 + 4LL)) )
  {
    v18 = std::ios::rdbuf(v8 + *(int *)(*(_QWORD *)v8 + 4LL));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v5;
}
