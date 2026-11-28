/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18001E1FC
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18001DF88 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x180023CB8 (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(void *a1)
{
  if ( !byte_180402DC8 )
  {
    byte_180402DC8 = 1;
    _Atexit(tidy_global);
  }
  qword_180402D80 = a1;
}
