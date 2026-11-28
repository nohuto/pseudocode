/*
 * XREFs of WUUtil::_anonymous_namespace_::InitRegexesCallback @ 0x18022B6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1800189A4 (--1locale@std@@QEAA@XZ.c)
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x18012117C (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180128E6C (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall WUUtil::_anonymous_namespace_::InitRegexesCallback(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned int v3; // ebx
  __int128 *v4; // rdi
  struct std::_Node_base *v6[3]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v7[24]; // [rsp+40h] [rbp-18h] BYREF

  v3 = 1;
  try
  {
    v4 = (__int128 *)std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
                       v6,
                       L"[^_]*\\[([^_]+)_([^_]+?)\\][^_]*");
    if ( &WUUtil::`anonymous namespace'::titleMatchRegex != v4 )
    {
      std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy((struct std::_Node_base **)&WUUtil::`anonymous namespace'::titleMatchRegex);
      *(_QWORD *)&WUUtil::`anonymous namespace'::titleMatchRegex = *(_QWORD *)v4;
      *(_QWORD *)v4 = 0LL;
    }
    std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v6);
    std::locale::~locale((std::locale *)v7);
  }
  catch ( std::bad_alloc )
  {
    return 0;
  }
  return v3;
}
