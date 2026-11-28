/*
 * XREFs of ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x180126C90
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1801270F0 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     WUUtil::_anonymous_namespace_::InitRegexesCallback @ 0x1802A4A30 (WUUtil--_anonymous_namespace_--InitRegexesCallback.c)
 * Callees:
 *     ??1?$vector@PEAVUDPEntry@@V?$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ @ 0x180017358 (--1-$vector@PEAVUDPEntry@@V-$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ.c)
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x180018DD0 (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 *     ??0locale@std@@QEAA@XZ @ 0x18004EA7C (--0locale@std@@QEAA@XZ.c)
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z @ 0x1800C75B8 (-length@-$char_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z @ 0x180126AB4 (--0-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@QEAA@AEBV-$regex_traits@G@1@PEBG1W4syntax_option_.c)
 *     ?_Compile@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x18012D550 (-_Compile@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Reset@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z @ 0x180130780 (-_Reset@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        _QWORD *a1,
        _WORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  char v7; // [rsp+20h] [rbp-B8h]
  _BYTE v8[32]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v9[24]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v10; // [rsp+78h] [rbp-60h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::locale::locale((std::locale *)(a1 + 3));
  if ( !a2 )
    std::_Xregex_error(0xDu);
  v4 = std::char_traits<wchar_t>::length(a2);
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
    (__int64)v8,
    (__int64)(a1 + 1),
    (__int64)a2,
    (__int64)&a2[v4],
    v7);
  v5 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Compile(v8);
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Reset(a1, v5);
  v10 = 0LL;
  std::vector<UDPEntry *>::~vector<UDPEntry *>((__int64)v9);
  return a1;
}
