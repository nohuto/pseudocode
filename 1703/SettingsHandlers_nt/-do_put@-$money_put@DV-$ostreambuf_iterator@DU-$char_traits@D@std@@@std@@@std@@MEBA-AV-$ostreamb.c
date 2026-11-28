/*
 * XREFs of ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x18003AEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000A380 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18000A4D0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ??3@YAXPEAX@Z_0 @ 0x18001B5BC (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_Putmfld@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@D1V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@D@Z @ 0x1800391FC (-_Putmfld@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBA-AV-$ostrea.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1800E014C (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800EDD60 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1800EF794 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall std::money_put<char,std::ostreambuf_iterator<char>>::do_put(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        char a4,
        __int64 a5,
        unsigned __int8 a6,
        char *a7)
{
  char *v11; // rbx
  std::locale *v12; // rax
  __int64 v13; // rdi
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  char v15; // di
  __int64 v16; // rdx
  unsigned __int64 v17; // r11
  char *v18; // rcx
  unsigned __int64 i; // r8
  char *v20; // rcx
  unsigned __int8 *v21; // rax
  char v22; // r9
  unsigned __int8 v23; // cl
  __int128 v25; // [rsp+58h] [rbp-61h] BYREF
  const void *v26[5]; // [rsp+68h] [rbp-51h] BYREF
  void *v27[2]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-19h]
  unsigned __int64 v29; // [rsp+A8h] [rbp-11h]
  unsigned __int8 v30[16]; // [rsp+B0h] [rbp-9h] BYREF

  v26[4] = (const void *)-2LL;
  v11 = a7;
  v12 = (std::locale *)std::ios_base::getloc(a5, &v25);
  v13 = std::use_facet<std::ctype<char>>(v12);
  if ( (_QWORD)v25 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v25 + 16LL))(v25);
    if ( v14 )
      (**v14)(v14, 1LL);
  }
  (*(void (__fastcall **)(__int64, const char *, char *, unsigned __int8 *))(*(_QWORD *)v13 + 56LL))(
    v13,
    "0123456789-",
    "",
    v30);
  v15 = 0;
  v16 = 0LL;
  v17 = *((_QWORD *)a7 + 2);
  if ( v17 )
  {
    v18 = *((_QWORD *)a7 + 3) < 0x10uLL ? a7 : *(char **)a7;
    if ( *v18 == v30[10] )
    {
      v15 = 1;
      v16 = 1LL;
    }
  }
  for ( i = v16; i < v17; ++i )
  {
    if ( *((_QWORD *)a7 + 3) < 0x10uLL )
      v20 = a7;
    else
      v20 = *(char **)a7;
    v21 = v30;
    if ( v30[0] )
    {
      v22 = v20[i];
      v23 = v30[0];
      do
      {
        if ( v23 == v22 )
          break;
        v23 = *++v21;
      }
      while ( *v21 );
    }
    if ( (unsigned __int64)(v21 - v30) >= 0xA )
      break;
  }
  if ( *((_QWORD *)a7 + 3) >= 0x10uLL )
    v11 = *(char **)a7;
  v29 = 15LL;
  v28 = 0LL;
  LOBYTE(v27[0]) = 0;
  std::string::assign((const void **)v27, &v11[v16], i - v16);
  if ( !v28 )
    std::string::append(v27, 1LL);
  v26[3] = (const void *)15;
  v26[2] = 0LL;
  LOBYTE(v26[0]) = 0;
  std::string::assign(v26, (const void **)v27, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v25 = *a3;
  std::money_put<char,std::ostreambuf_iterator<char>>::_Putmfld(a1, a2, &v25, a4, a5, a6, v15, (__int64)v26, v30[0]);
  if ( v29 >= 0x10 )
    operator delete(v27[0]);
  return a2;
}
