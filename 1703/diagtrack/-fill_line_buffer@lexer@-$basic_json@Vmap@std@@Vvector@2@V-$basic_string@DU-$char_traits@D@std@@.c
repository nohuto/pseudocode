/*
 * XREFs of ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x18002A990
 * Callers:
 *     ?scan@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AW4token_type@123@XZ @ 0x18002A694 (-scan@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18002877C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800288F4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800CDBA4 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x1800D2FE8 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800D2FE8.c)
 *     ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x1800D3FB8 (--$getline@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@YAAEAV-$basic_istream@DU-$char_traits@D.c)
 */

// Hidden C++ exception states: #wind=2
_BYTE *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
        __int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rbp
  __int64 v4; // r14
  _BYTE *v5; // rsi
  _BYTE *v6; // rax
  __int64 v7; // rax
  __int64 *v8; // rcx
  _BYTE *result; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  _QWORD *v14; // rax
  _BYTE v15[16]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v16; // [rsp+38h] [rbp-50h]
  __int64 v17; // [rsp+40h] [rbp-48h]
  _BYTE Src[32]; // [rsp+48h] [rbp-40h] BYREF

  v2 = a1[6] - a1[5];
  v3 = a1[7];
  if ( v3 )
    v3 -= a1[6];
  v4 = a1[8] - a1[6];
  if ( !*a1 || std::ios_base::eof((std::ios_base *)(*a1 + *(int *)(*(_QWORD *)*a1 + 4LL))) )
  {
    v5 = a1 + 1;
    a1[3] = 0LL;
    if ( (unsigned __int64)a1[4] >= 0x10 )
      v6 = *(_BYTE **)v5;
    else
      v6 = a1 + 1;
    *v6 = 0;
    v7 = a1[6];
    for ( a1[8] = v7; ; v7 = a1[8] )
    {
      v8 = a1 + 1;
      if ( v7 == a1[9] )
        break;
      std::string::append(v8, 1uLL, *(_BYTE *)a1[8]++);
    }
    std::string::append(v8, 5uLL, 0);
  }
  else
  {
    v5 = a1 + 1;
    std::string::erase(a1 + 1, v10, v2);
    v16 = 0LL;
    v17 = 15LL;
    v15[0] = 0;
    v11 = *a1;
    LOBYTE(v12) = 10;
    LOBYTE(v13) = std::ios::widen(*a1 + *(int *)(*(_QWORD *)*a1 + 4LL), v12);
    std::getline<char,std::char_traits<char>,std::allocator<char>>(v11, v15, v13);
    v14 = (_QWORD *)std::operator+<char>(Src);
    std::string::append(a1 + 1, v14, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy_deallocate_only((__int64)Src);
    std::string::_Tidy_deallocate_only((__int64)v15);
  }
  if ( *((_QWORD *)v5 + 3) >= 0x10uLL )
    v5 = *(_BYTE **)v5;
  a1[5] = (__int64)v5;
  a1[6] = (__int64)v5;
  a1[7] = (__int64)&v5[v3];
  result = &v5[v4];
  a1[8] = (__int64)&v5[v4];
  a1[9] = (__int64)&v5[a1[3]];
  return result;
}
