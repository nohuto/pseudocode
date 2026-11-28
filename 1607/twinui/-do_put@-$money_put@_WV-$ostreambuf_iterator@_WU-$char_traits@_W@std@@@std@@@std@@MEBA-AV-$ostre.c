/*
 * XREFs of ?do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801C2CE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1801AB182 (--3@YAXPEAX@Z_0.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x1801B2D6C (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ?_Putmfld@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_W1V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@3@Z @ 0x1801BD43C (-_Putmfld@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBA-AV-$ost.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x1801BDECC (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801BDFDC (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z @ 0x1801BE10C (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180379C88 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::do_put(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        char a4,
        __int64 a5,
        unsigned __int16 a6,
        char *a7)
{
  char *v11; // rbx
  __int64 *v12; // rax
  struct std::_Facet_base *v13; // rdi
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  char v15; // di
  __int64 v16; // rdx
  unsigned __int64 v17; // r11
  char *v18; // rcx
  unsigned __int64 i; // r8
  char *v20; // rcx
  __int16 *v21; // rax
  __int16 v22; // r9
  __int16 v23; // cx
  __int128 v25; // [rsp+58h] [rbp-71h] BYREF
  __int64 v26; // [rsp+68h] [rbp-61h] BYREF
  const void *v27[5]; // [rsp+70h] [rbp-59h] BYREF
  void *v28[2]; // [rsp+98h] [rbp-31h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-21h]
  unsigned __int64 v30; // [rsp+B0h] [rbp-19h]
  __int16 v31[12]; // [rsp+B8h] [rbp-11h] BYREF

  v27[4] = (const void *)-2LL;
  v11 = a7;
  v12 = (__int64 *)std::ios_base::getloc(a5, &v26);
  v13 = std::use_facet<std::ctype<wchar_t>>(v12);
  *(_QWORD *)&v25 = 0LL;
  if ( v26 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    if ( v14 )
      (**v14)(v14, 1LL);
  }
  (*(void (__fastcall **)(struct std::_Facet_base *, const char *, char *, __int16 *))(*(_QWORD *)v13 + 88LL))(
    v13,
    "0123456789-",
    "",
    v31);
  v15 = 0;
  v16 = 0LL;
  v17 = *((_QWORD *)a7 + 2);
  if ( v17 )
  {
    v18 = *((_QWORD *)a7 + 3) < 8uLL ? a7 : *(char **)a7;
    if ( *(_WORD *)v18 == v31[10] )
    {
      v15 = 1;
      v16 = 1LL;
    }
  }
  for ( i = v16; i < v17; ++i )
  {
    if ( *((_QWORD *)a7 + 3) < 8uLL )
      v20 = a7;
    else
      v20 = *(char **)a7;
    v21 = v31;
    if ( v31[0] )
    {
      v22 = *(_WORD *)&v20[2 * i];
      v23 = v31[0];
      do
      {
        if ( v23 == v22 )
          break;
        v23 = *++v21;
      }
      while ( *v21 != (_WORD)v25 );
    }
    if ( (unsigned __int64)(v21 - v31) >= 0xA )
      break;
  }
  if ( *((_QWORD *)a7 + 3) >= 8uLL )
    v11 = *(char **)a7;
  v30 = 7LL;
  v29 = 0LL;
  LOWORD(v28[0]) = 0;
  std::wstring::assign((char *)v28, &v11[2 * v16], i - v16);
  if ( !v29 )
    std::wstring::append((_WORD **)v28, 1uLL, v31[0]);
  v27[3] = (const void *)7;
  v27[2] = 0LL;
  LOWORD(v27[0]) = 0;
  std::wstring::assign(v27, (const void **)v28, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v25 = *a3;
  std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Putmfld(
    a1,
    a2,
    &v25,
    a4,
    a5,
    a6,
    v15,
    (__int64)v27,
    v31[0]);
  if ( v30 >= 8 )
    operator delete(v28[0]);
  return a2;
}
