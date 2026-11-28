/*
 * XREFs of ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z @ 0x1801C0390
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1801AB182 (--3@YAXPEAX@Z_0.c)
 *     ??$_Getloctxt@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@YAHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@0@0_KPEB_W@Z @ 0x1801B20B8 (--$_Getloctxt@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@YAHAEAV-$istreambuf_.c)
 *     ??$use_facet@V?$numpunct@_W@std@@@std@@YAAEBV?$numpunct@_W@0@AEBVlocale@0@@Z @ 0x1801B3F24 (--$use_facet@V-$numpunct@_W@std@@@std@@YAAEBV-$numpunct@_W@0@AEBVlocale@0@@Z.c)
 *     ?_Getifld@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@1HAEBVlocale@2@@Z @ 0x1801B8A4C (-_Getifld@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBAHPEADAEAV-.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801BDDA8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x1801BDECC (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1801BE320 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z @ 0x1801C4350 (-equal@-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1801C9D14 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     _Stoulx @ 0x1801CA4CC (_Stoulx.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180379C88 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=5
_OWORD *__fastcall std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::do_get(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        bool *a7)
{
  int v10; // edi
  __int64 *v11; // rax
  struct std::_Facet_base *v12; // r12
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int16 *v16; // r9
  __int64 v17; // r12
  __int64 *v18; // rdx
  unsigned int v19; // eax
  unsigned int v20; // r12d
  void (__fastcall ***v21)(_QWORD, __int64); // rax
  __int64 v23; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v24; // [rsp+38h] [rbp-99h]
  __int64 v25; // [rsp+40h] [rbp-91h]
  __int64 v26; // [rsp+48h] [rbp-89h] BYREF
  char *v27; // [rsp+50h] [rbp-81h] BYREF
  bool *v28; // [rsp+58h] [rbp-79h]
  __int64 v29; // [rsp+60h] [rbp-71h]
  void *v30[3]; // [rsp+68h] [rbp-69h] BYREF
  unsigned __int64 v31; // [rsp+80h] [rbp-51h]
  void *v32[3]; // [rsp+88h] [rbp-49h] BYREF
  unsigned __int64 v33; // [rsp+A0h] [rbp-31h]
  char v34[32]; // [rsp+A8h] [rbp-29h] BYREF

  v29 = -2LL;
  v24 = a4;
  v25 = a1;
  v28 = a7;
  v10 = -1;
  if ( (*(_DWORD *)(a5 + 24) & 0x4000) != 0 )
  {
    v11 = (__int64 *)std::ios_base::getloc(a5, &v23);
    v12 = std::use_facet<std::numpunct<wchar_t>>(v11);
    if ( v23 )
    {
      v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      if ( v13 )
        (**v13)(v13, 1LL);
    }
    v31 = 7LL;
    LODWORD(v30[0]) = 0;
    v30[2] = (void *)1;
    v14 = (_QWORD *)std::numpunct<unsigned short>::falsename((__int64)v12, (__int64)v32);
    std::wstring::append((_WORD **)v30, v14, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v33 >= 8 )
      operator delete(v32[0]);
    std::wstring::append((_WORD **)v30, 1uLL, 0);
    v15 = (_QWORD *)std::numpunct<wchar_t>::truename(v12, v32);
    std::wstring::append((_WORD **)v30, v15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v33 >= 8 )
      operator delete(v32[0]);
    v16 = (__int16 *)v30;
    if ( v31 >= 8 )
      v16 = (__int16 *)v30[0];
    v17 = v24;
    v10 = std::_Getloctxt<wchar_t,std::istreambuf_iterator<wchar_t>>((__int64)a3, v24, 2uLL, v16);
    if ( v31 >= 8 )
      operator delete(v30[0]);
  }
  else
  {
    LODWORD(v23) = 0;
    v18 = (__int64 *)std::ios_base::getloc(a5, &v26);
    v19 = std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getifld(v25, v34, a3, a4, *(_DWORD *)(a5 + 24), v18);
    v20 = Stoulx(v34, &v27, v19, &v23);
    if ( v26 )
    {
      v21 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      if ( v21 )
        (**v21)(v21, 1LL);
    }
    if ( v27 != v34 && !(_DWORD)v23 && v20 <= 1 )
      v10 = v20;
    v17 = v24;
  }
  if ( (unsigned __int8)std::istreambuf_iterator<wchar_t>::equal(a3, v17) )
    *a6 |= 1u;
  if ( v10 >= 0 )
    *v28 = v10 != 0;
  else
    *a6 |= 2u;
  *a2 = *(_OWORD *)a3;
  return a2;
}
