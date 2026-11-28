/*
 * XREFs of ?to_unicode@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K0@Z @ 0x1800D6854
 * Callers:
 *     ?get_string@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18002AB20 (-get_string@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800288F4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x1800D432C (--0domain_error@std@@QEAA@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::to_unicode(
        __int64 *a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rbx
  char v5; // r8
  char v6; // r8
  _BYTE pExceptionObject[40]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  if ( a2 - 55296 <= 0x3FF )
  {
    if ( (unsigned __int64)(a3 - 56320) > 0x3FF )
    {
      std::domain_error::domain_error((std::domain_error *)pExceptionObject, "missing or wrong low surrogate");
      throw (std::invalid_argument *)pExceptionObject;
    }
    v3 = a3 + (a2 << 10) - 56613888;
  }
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  if ( v3 >= 0x80 )
  {
    if ( v3 > 0x7FF )
    {
      if ( v3 > 0xFFFF )
      {
        if ( v3 > 0x10FFFF )
        {
          std::domain_error::domain_error(
            (std::domain_error *)pExceptionObject,
            "code points above 0x10FFFF are invalid");
          throw (std::out_of_range *)pExceptionObject;
        }
        std::string::append(a1, 1uLL, (v3 >> 18) & 7 | 0xF0);
        v6 = (v3 >> 12) & 0x3F | 0x80;
      }
      else
      {
        v6 = (v3 >> 12) & 0xF | 0xE0;
      }
      std::string::append(a1, 1uLL, v6);
      v5 = (v3 >> 6) & 0x3F | 0x80;
    }
    else
    {
      v5 = (v3 >> 6) & 0x1F | 0xC0;
    }
    std::string::append(a1, 1uLL, v5);
    LOBYTE(v3) = v3 & 0x3F | 0x80;
  }
  std::string::append(a1, 1uLL, v3);
  return a1;
}
