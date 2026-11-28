/*
 * XREFs of ?do_put@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801C2880
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180085658 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800857C4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1801AB182 (--3@YAXPEAX@Z_0.c)
 *     ?_Putmfld@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@G1V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x1801BCC30 (-_Putmfld@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostrea.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180373290 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180379C88 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1803D1370 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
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
  _QWORD *v11; // rbx
  std::locale *v12; // rax
  __int64 v13; // rdi
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  char v15; // di
  __int64 v16; // rdx
  unsigned __int64 v17; // r11
  _WORD *v18; // rcx
  unsigned __int64 i; // r8
  _QWORD *v20; // rcx
  unsigned __int16 *v21; // rax
  __int16 v22; // r9
  unsigned __int16 v23; // cx
  __int128 v25; // [rsp+58h] [rbp-71h] BYREF
  __int64 v26; // [rsp+68h] [rbp-61h] BYREF
  _WORD v27[8]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v28; // [rsp+80h] [rbp-49h]
  __int64 v29; // [rsp+88h] [rbp-41h]
  __int64 v30; // [rsp+90h] [rbp-39h]
  void *v31[2]; // [rsp+98h] [rbp-31h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-21h]
  unsigned __int64 v33; // [rsp+B0h] [rbp-19h]
  unsigned __int16 v34[12]; // [rsp+B8h] [rbp-11h] BYREF

  v30 = -2LL;
  v11 = a7;
  v12 = (std::locale *)std::ios_base::getloc(a5, &v26);
  v13 = std::use_facet<std::ctype<unsigned short>>(v12);
  *(_QWORD *)&v25 = 0LL;
  if ( v26 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    if ( v14 )
      (**v14)(v14, 1LL);
  }
  (*(void (__fastcall **)(__int64, const char *, char *, unsigned __int16 *))(*(_QWORD *)v13 + 88LL))(
    v13,
    "0123456789-",
    "",
    v34);
  v15 = 0;
  v16 = 0LL;
  v17 = a7[2];
  if ( v17 )
  {
    v18 = a7[3] < 8uLL ? a7 : (_WORD *)*a7;
    if ( *v18 == v34[10] )
    {
      v15 = 1;
      v16 = 1LL;
    }
  }
  for ( i = v16; i < v17; ++i )
  {
    if ( a7[3] < 8uLL )
      v20 = a7;
    else
      v20 = (_QWORD *)*a7;
    v21 = v34;
    if ( v34[0] )
    {
      v22 = *((_WORD *)v20 + i);
      v23 = v34[0];
      do
      {
        if ( v23 == v22 )
          break;
        v23 = *++v21;
      }
      while ( *v21 != (_WORD)v25 );
    }
    if ( (unsigned __int64)(v21 - v34) >= 0xA )
      break;
  }
  if ( a7[3] >= 8uLL )
    v11 = (_QWORD *)*a7;
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(v31[0]) = 0;
  std::wstring::assign(v31, (unsigned __int64)v11 + 2 * v16, i - v16);
  if ( !v32 )
    std::wstring::append(v31, 1LL, v34[0]);
  v29 = 7LL;
  v28 = 0LL;
  v27[0] = 0;
  std::wstring::assign((__int64)v27, v31, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v25 = *a3;
  std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Putmfld(
    a1,
    a2,
    &v25,
    a4,
    a5,
    a6,
    v15,
    (__int64)v27,
    v34[0]);
  if ( v33 >= 8 )
    operator delete(v31[0]);
  return a2;
}
