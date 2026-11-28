/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18008BB8C
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18008B900 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x18008C448 (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(__int64 a1)
{
  if ( !byte_180176718 )
  {
    byte_180176718 = 1;
    _Atexit(tidy_global);
  }
  qword_1801766D8 = a1;
}
