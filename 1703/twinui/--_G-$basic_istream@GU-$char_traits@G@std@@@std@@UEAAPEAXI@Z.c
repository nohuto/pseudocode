/*
 * XREFs of ??_G?$basic_istream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x180270480
 * Callers:
 *     ??_E?$basic_istream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z @ 0x180130630 (--_E-$basic_istream@GU-$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z.c)
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1801000DC (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 */

char *__fastcall std::basic_istream<unsigned short>::`scalar deleting destructor'(
        std::basic_istream<unsigned short> *this,
        char a2)
{
  char *v2; // rdi
  __int64 v4; // r8

  v2 = &this[-1].gap10[80];
  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)&this[-1].gap10[80] + 4LL) - 24] = std::basic_istream<unsigned short>::`vftable';
  v4 = *(int *)(*(_QWORD *)&this[-1].gap10[80] + 4LL);
  *(_DWORD *)&this->gap0[v4 - 28] = v4 - 24;
  *(_QWORD *)this->gap0 = std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((std::ios_base *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v2);
  return v2;
}
