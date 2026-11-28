/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x180018970
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x180018738 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x1800193AC (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(void *a1)
{
  if ( !byte_1803B6238 )
  {
    byte_1803B6238 = 1;
    _Atexit(tidy_global);
  }
  qword_1803B61F0 = a1;
}
