/*
 * XREFs of ?do_put@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180033850
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x180019386 (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Putmfld@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@G1V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x18002E02C (-_Putmfld@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostrea.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800C6844 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800C6950 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180126808 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18013109C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1802774C0 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        char a4,
        __int64 a5,
        unsigned __int16 a6,
        _QWORD *a7)
{
  std::locale *v11; // rax
  __int64 v12; // rdi
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  char v14; // di
  __int64 v15; // rdx
  unsigned __int64 v16; // r11
  _WORD *v17; // rcx
  unsigned __int64 i; // r8
  _QWORD *v19; // rcx
  unsigned __int16 *v20; // rax
  __int16 v21; // r9
  unsigned __int16 v22; // cx
  __int128 v24; // [rsp+58h] [rbp-71h] BYREF
  __int64 v25; // [rsp+68h] [rbp-61h] BYREF
  _WORD v26[8]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v27; // [rsp+80h] [rbp-49h]
  __int64 v28; // [rsp+88h] [rbp-41h]
  __int64 v29; // [rsp+90h] [rbp-39h]
  void *v30[2]; // [rsp+98h] [rbp-31h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-21h]
  unsigned __int64 v32; // [rsp+B0h] [rbp-19h]
  unsigned __int16 v33[12]; // [rsp+B8h] [rbp-11h] BYREF

  v29 = -2LL;
  v11 = (std::locale *)std::ios_base::getloc(a5, &v25);
  v12 = std::use_facet<std::ctype<unsigned short>>(v11);
  *(_QWORD *)&v24 = 0LL;
  if ( v25 )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    if ( v13 )
      (**v13)(v13, 1LL);
  }
  (*(void (__fastcall **)(__int64, const char *, char *, unsigned __int16 *))(*(_QWORD *)v12 + 88LL))(
    v12,
    "0123456789-",
    "",
    v33);
  v14 = 0;
  v15 = 0LL;
  v16 = a7[2];
  if ( v16 )
  {
    v17 = a7[3] < 8uLL ? a7 : (_WORD *)*a7;
    if ( *v17 == v33[10] )
    {
      v14 = 1;
      v15 = 1LL;
    }
  }
  for ( i = v15; i < v16; ++i )
  {
    if ( a7[3] < 8uLL )
      v19 = a7;
    else
      v19 = (_QWORD *)*a7;
    v20 = v33;
    if ( v33[0] )
    {
      v21 = *((_WORD *)v19 + i);
      v22 = v33[0];
      do
      {
        if ( v22 == v21 )
          break;
        v22 = *++v20;
      }
      while ( *v20 != (_WORD)v24 );
    }
    if ( (unsigned __int64)(v20 - v33) >= 0xA )
      break;
  }
  v32 = 7LL;
  v31 = 0LL;
  LOWORD(v30[0]) = 0;
  std::wstring::assign(v30);
  if ( !v31 )
    std::wstring::append(v30, 1LL, v33[0]);
  v28 = 7LL;
  v27 = 0LL;
  v26[0] = 0;
  std::wstring::assign(v26, v30, 0LL, -1LL);
  v24 = *a3;
  std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Putmfld(
    a1,
    a2,
    &v24,
    a4,
    a5,
    a6,
    v14,
    (__int64)v26,
    v33[0]);
  if ( v32 >= 8 )
    operator delete(v30[0]);
  return a2;
}
