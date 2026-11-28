/*
 * XREFs of ?unexpect@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXW4token_type@lexer@23@@Z @ 0x18005CF84
 * Callers:
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18005BF3C (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180004A20 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180044A44 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x18005552C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18005563C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_18005563C.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180057450 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ?get_token_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18005BD54 (-get_token_string@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?token_type_name@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@123@@Z @ 0x18005CE1C (-token_type_name@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 */

// Hidden C++ exception states: #wind=5
_UNKNOWN **__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::unexpect(
        __int64 a1,
        int a2,
        __int64 a3)
{
  _UNKNOWN **result; // rax
  __int64 v5; // r8
  int v6; // edx
  void *token_string; // rax
  const void **v8; // rax
  __int64 v9; // rax
  char v10; // bl
  const void *v11; // rdx
  _QWORD pExceptionObject[4]; // [rsp+38h] [rbp-59h] BYREF
  const void *Src[4]; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v14[32]; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v15[32]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v16[32]; // [rsp+B8h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  result = &retaddr;
  if ( a2 == *(_DWORD *)(a1 + 72) )
  {
    std::string::string(Src, "parse error - unexpected ", a3);
    v6 = *(_DWORD *)(a1 + 72);
    if ( v6 == 12 )
    {
      token_string = (void *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_token_string(
                               a1 + 80,
                               (__int64)v16);
      v8 = (const void **)std::operator+<char>((__int64)v15, (__int64)"'", token_string);
      v9 = std::operator+<char>((__int64)v14, v8, "'");
      v10 = 7;
    }
    else
    {
      v9 = (__int64)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(
                      pExceptionObject,
                      v6,
                      v5);
      v10 = 8;
    }
    v11 = (const void *)v9;
    if ( *(_QWORD *)(v9 + 24) >= 0x10uLL )
      v11 = *(const void **)v9;
    std::string::append(Src, v11, *(_QWORD *)(v9 + 16));
    if ( (v10 & 8) != 0 )
    {
      v10 &= ~8u;
      std::string::_Tidy_deallocate((__int64)pExceptionObject);
    }
    if ( (v10 & 4) != 0 )
    {
      v10 &= ~4u;
      std::string::_Tidy_deallocate((__int64)v14);
    }
    if ( (v10 & 2) != 0 )
    {
      v10 &= ~2u;
      std::string::_Tidy_deallocate((__int64)v15);
    }
    if ( (v10 & 1) != 0 )
      std::string::~string((__int64)v16);
    std::out_of_range::out_of_range(pExceptionObject, Src);
    throw (std::invalid_argument *)pExceptionObject;
  }
  return result;
}
