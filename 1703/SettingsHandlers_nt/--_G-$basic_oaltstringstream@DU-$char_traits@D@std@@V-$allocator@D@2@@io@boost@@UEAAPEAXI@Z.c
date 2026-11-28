/*
 * XREFs of ??_G?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAAPEAXI@Z @ 0x1800E58C0
 * Callers:
 *     ??_E?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@$4PPPPPPPM@A@EAAPEAXI@Z @ 0x1800414A0 (--_E-$basic_oaltstringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@$4PPPPPPPM@A@EAA.c)
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800236C8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

char *__fastcall boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`scalar deleting destructor'(
        struct std::ios_base *a1,
        char a2)
{
  char *v2; // rsi
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx

  v2 = (char *)a1 - 32;
  *(_QWORD *)((char *)a1 + *(int *)(*((_QWORD *)a1 - 2) + 4LL) - 16) = &std::ostream::`vftable';
  v5 = *(int *)(*((_QWORD *)a1 - 2) + 4LL);
  *(_DWORD *)((char *)a1 + v5 - 20) = v5 - 16;
  v6 = (volatile signed __int32 *)*((_QWORD *)a1 - 3);
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  *(_QWORD *)a1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v2);
  return v2;
}
