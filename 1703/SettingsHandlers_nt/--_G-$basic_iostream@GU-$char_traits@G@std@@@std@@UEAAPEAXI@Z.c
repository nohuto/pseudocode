/*
 * XREFs of ??_G?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x180133368
 * Callers:
 *     ??_E?$basic_iostream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z @ 0x180041D70 (--_E-$basic_iostream@GU-$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z.c)
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800236C8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??1?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18012DDF4 (--1-$basic_iostream@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 */

__int64 __fastcall std::basic_iostream<unsigned short>::`scalar deleting destructor'(__int64 a1, char a2)
{
  __int64 v3; // rdi

  v3 = a1 - 32;
  std::basic_iostream<unsigned short>::~basic_iostream<unsigned short,std::char_traits<unsigned short>>(a1);
  *(_QWORD *)(v3 + 32) = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)(v3 + 32));
  if ( (a2 & 1) != 0 )
    operator delete((void *)v3);
  return v3;
}
