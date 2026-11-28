/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18001D36C
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18001D0D0 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x180023234 (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(void *a1)
{
  if ( !byte_18044BCC0 )
  {
    byte_18044BCC0 = 1;
    _Atexit(tidy_global);
  }
  qword_18044BC80 = a1;
}
