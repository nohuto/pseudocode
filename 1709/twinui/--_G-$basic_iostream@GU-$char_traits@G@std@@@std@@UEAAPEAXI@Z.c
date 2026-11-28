/*
 * XREFs of ??_G?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x18024F280
 * Callers:
 *     ??_E?$basic_iostream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z @ 0x180104ED0 (--_E-$basic_iostream@GU-$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z.c)
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800EFF48 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??1?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18024E9C4 (--1-$basic_iostream@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 */

char *__fastcall std::basic_iostream<unsigned short>::`scalar deleting destructor'(
        std::basic_iostream<unsigned short> *this,
        char a2)
{
  char *v3; // rdi

  v3 = &this[-1].gap10[80];
  std::basic_iostream<unsigned short>::~basic_iostream<unsigned short,std::char_traits<unsigned short>>(this);
  *((_QWORD *)v3 + 4) = std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((std::ios_base *)(v3 + 32));
  if ( (a2 & 1) != 0 )
    operator delete(v3);
  return v3;
}
