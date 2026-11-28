/*
 * XREFs of ??_G?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x1803744F0
 * Callers:
 *     ??_E?$basic_iostream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z @ 0x1801E2950 (--_E-$basic_iostream@GU-$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z.c)
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1801AC700 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??1?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x180373D64 (--1-$basic_iostream@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 */

char *__fastcall std::basic_iostream<unsigned short>::`scalar deleting destructor'(struct std::ios_base *a1, char a2)
{
  char *v2; // rsi

  v2 = (char *)a1 - 32;
  std::basic_iostream<unsigned short>::~basic_iostream<unsigned short,std::char_traits<unsigned short>>((__int64)a1);
  *(_QWORD *)a1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v2);
  return v2;
}
