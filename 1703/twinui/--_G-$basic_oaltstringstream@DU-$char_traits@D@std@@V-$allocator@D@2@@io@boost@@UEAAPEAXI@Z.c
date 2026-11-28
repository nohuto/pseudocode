/*
 * XREFs of ??_G?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAAPEAXI@Z @ 0x1802C5A70
 * Callers:
 *     ??_E?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@$4PPPPPPPM@A@EAAPEAXI@Z @ 0x180131180 (--_E-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@$4PPPPPPPM@A@EAA.c)
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1801000DC (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char *__fastcall boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`scalar deleting destructor'(
        boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char> > *this,
        char a2)
{
  char *v2; // rsi
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx

  v2 = &this[-1].gap0[80];
  *(_QWORD *)((char *)this + *(int *)(*(_QWORD *)&this[-1].gap0[96] + 4LL) - 16) = std::basic_ostream<unsigned short>::`vftable';
  v5 = *(int *)(*(_QWORD *)&this[-1].gap0[96] + 4LL);
  *(_DWORD *)((char *)this + v5 - 20) = v5 - 16;
  v6 = *(volatile signed __int32 **)&this[-1].gap0[88];
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  this->member.px = (boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *)std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((std::ios_base *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v2);
  return v2;
}
