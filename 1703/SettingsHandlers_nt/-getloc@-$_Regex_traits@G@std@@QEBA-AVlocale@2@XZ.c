/*
 * XREFs of ?getloc@?$_Regex_traits@G@std@@QEBA?AVlocale@2@XZ @ 0x18011746C
 * Callers:
 *     ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x180115204 (-_Getcoll@-$_Regex_traits@G@std@@QEBAPEBV-$collate@G@2@XZ.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180115254 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 * Callees:
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1800E3040 (--0locale@std@@QEAA@AEBV01@@Z.c)
 */

std::locale *__fastcall std::_Regex_traits<unsigned short>::getloc(__int64 a1, std::locale *a2)
{
  std::locale::locale(a2, (const struct std::locale *)(a1 + 16));
  return a2;
}
