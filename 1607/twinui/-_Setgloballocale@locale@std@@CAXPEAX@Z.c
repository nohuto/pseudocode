/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1801ABF3C
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1801ABCA0 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x1801B1A44 (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(void *a1)
{
  if ( !byte_180780838 )
  {
    byte_180780838 = 1;
    _Atexit(tidy_global);
  }
  qword_1807807F8 = a1;
}
