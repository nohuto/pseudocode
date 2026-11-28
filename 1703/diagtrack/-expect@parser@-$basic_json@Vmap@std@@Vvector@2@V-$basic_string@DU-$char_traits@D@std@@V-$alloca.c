/*
 * XREFs of ?expect@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXW4token_type@lexer@23@@Z @ 0x180029F94
 * Callers:
 *     ?parse@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AV23@XZ @ 0x180029ED0 (-parse@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x180029FF4 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18002877C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x1800D2FA4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1800D308C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800D308C.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800D42D4 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ?get_token_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800D6470 (-get_token_string@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?token_type_name@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@123@@Z @ 0x1800D6A0C (-token_type_name@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 */

// Hidden C++ exception states: #wind=7
_UNKNOWN **__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::expect(
        __int64 a1,
        int a2)
{
  _UNKNOWN **result; // rax
  __int64 token_string; // rax
  __int64 v5; // rax
  _QWORD *v6; // rax
  char v7; // bl
  __int64 v8; // rax
  _QWORD *v9; // rax
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD Src[4]; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v12[32]; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v13[32]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v14[32]; // [rsp+B8h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  result = &retaddr;
  if ( a2 != *(_DWORD *)(a1 + 72) )
  {
    std::string::string((__int64)Src, "parse error - unexpected ");
    if ( *(_DWORD *)(a1 + 72) == 12 )
    {
      token_string = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::get_token_string(
                       a1 + 80,
                       v13);
      v5 = std::operator+<char>(v12, "'", token_string);
      v6 = (_QWORD *)std::operator+<char>(v14, v5, "'");
      v7 = 7;
    }
    else
    {
      v6 = (_QWORD *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(pExceptionObject);
      v7 = 8;
    }
    std::string::append(Src, v6, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v7 & 8) != 0 )
    {
      v7 &= ~8u;
      std::string::_Tidy_deallocate_only((__int64)pExceptionObject);
    }
    if ( (v7 & 4) != 0 )
    {
      v7 &= ~4u;
      std::string::_Tidy_deallocate_only((__int64)v14);
    }
    if ( (v7 & 2) != 0 )
    {
      v7 &= ~2u;
      std::string::_Tidy_deallocate_only((__int64)v12);
    }
    if ( (v7 & 1) != 0 )
      std::string::_Tidy_deallocate_only((__int64)v13);
    v8 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::token_type_name(v12);
    v9 = (_QWORD *)std::operator+<char>(v13, "; expected ", v8);
    std::string::append(Src, v9, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::string::_Tidy_deallocate_only((__int64)v13);
    std::string::_Tidy_deallocate_only((__int64)v12);
    std::out_of_range::out_of_range(pExceptionObject, Src);
    throw (std::invalid_argument *)pExceptionObject;
  }
  return result;
}
