/*
 * XREFs of ?getloc@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AVlocale@std@@XZ @ 0x1803D4174
 * Callers:
 *     ?make_or_reuse_data@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@AEAAX_K@Z @ 0x1803D4804 (-make_or_reuse_data@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@AEAAX_K@Z.c)
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803D4D7C (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1801ABF94 (--1locale@std@@QEAA@XZ.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x180373BBC (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??0locale@std@@QEAA@XZ @ 0x180373BE8 (--0locale@std@@QEAA@XZ.c)
 */

std::locale *__fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::getloc(
        __int64 a1,
        std::locale *a2)
{
  char v3; // bl
  std::locale *v4; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  if ( ((unsigned __int64)boost::optional_detail::optional_base<std::locale>::is_initialized & -(__int64)(*(_BYTE *)(a1 + 240) != 0)) != 0 )
  {
    v3 = 1;
    v4 = std::locale::locale((std::locale *)&v7, (const struct std::locale *)(a1 + 248));
  }
  else
  {
    v3 = 2;
    v4 = std::locale::locale((std::locale *)&v6);
  }
  std::locale::locale(a2, v4);
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    std::locale::~locale((std::locale *)&v6);
  }
  if ( (v3 & 1) != 0 )
    std::locale::~locale((std::locale *)&v7);
  return a2;
}
