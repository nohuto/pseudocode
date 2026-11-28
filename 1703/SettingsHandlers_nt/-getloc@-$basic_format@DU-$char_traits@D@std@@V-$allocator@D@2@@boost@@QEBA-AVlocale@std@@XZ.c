/*
 * XREFs of ?getloc@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AVlocale@std@@XZ @ 0x1800EF710
 * Callers:
 *     ?make_or_reuse_data@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@AEAAX_K@Z @ 0x1800EFC74 (-make_or_reuse_data@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@AEAAX_K@Z.c)
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0314 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18001DF88 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18001E248 (--1locale@std@@QEAA@XZ.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1800E3040 (--0locale@std@@QEAA@AEBV01@@Z.c)
 */

std::locale *__fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::getloc(
        __int64 a1,
        std::locale *a2)
{
  std::locale *v3; // rax
  char v4; // bl
  struct std::locale::_Locimp *v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v6) = 0;
  if ( *(_BYTE *)(a1 + 240) )
  {
    v3 = std::locale::locale((std::locale *)&v7, (const struct std::locale *)(a1 + 248));
    v4 = 1;
  }
  else
  {
    v6 = std::locale::_Init(1);
    v4 = 2;
    v3 = (std::locale *)&v6;
  }
  std::locale::locale(a2, v3);
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::locale::~locale((std::locale *)&v6);
  }
  if ( (v4 & 1) != 0 )
    std::locale::~locale((std::locale *)&v7);
  return a2;
}
