/*
 * XREFs of ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x1800D3FB8
 * Callers:
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x18002A990 (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180028C38 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1800C855C (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::getline<char,std::char_traits<char>,std::allocator<char>>(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  __int64 v5; // rbx
  unsigned int v6; // edi
  char v7; // si
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  int i; // eax
  __int64 v16; // rax
  unsigned int v18; // [rsp+20h] [rbp-48h]
  char v21; // [rsp+88h] [rbp+20h]

  v5 = a1;
  v6 = 0;
  v18 = 0;
  v7 = 0;
  v21 = 0;
  v8 = a1;
  if ( std::ios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL)) )
  {
    v10 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  }
  LOBYTE(v9) = 1;
  if ( !(unsigned __int8)std::istream::_Ipfx(v5, v9) )
    goto LABEL_14;
  try
  {
    std::string::erase(a2, 0LL);
    v11 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    for ( i = std::streambuf::sgetc(v11); ; i = std::streambuf::snextc(v14) )
    {
      if ( i == -1 )
      {
        v6 = 1;
        goto LABEL_11;
      }
      if ( i == a3 )
      {
        v7 = 1;
        v21 = 1;
        v12 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
        std::streambuf::sbumpc(v12);
        goto LABEL_20;
      }
      if ( a2[2] >= 0xFFFFFFFFFFFFFFFEuLL )
        break;
      std::string::push_back(a2, i);
      v7 = 1;
      v21 = 1;
      v14 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    }
    v6 = 2;
LABEL_11:
    v18 = v6;
  }
  catch ( ... )
  {
    LOBYTE(v13) = 1;
    std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v13);
    v5 = a1;
    v6 = v18;
    v7 = v21;
    v8 = a1;
  }
LABEL_20:
  if ( !v7 )
LABEL_14:
    v6 |= 2u;
  std::ios::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  if ( std::ios::rdbuf(v8 + *(int *)(*(_QWORD *)v8 + 4LL)) )
  {
    v16 = std::ios::rdbuf(v8 + *(int *)(*(_QWORD *)v8 + 4LL));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v5;
}
