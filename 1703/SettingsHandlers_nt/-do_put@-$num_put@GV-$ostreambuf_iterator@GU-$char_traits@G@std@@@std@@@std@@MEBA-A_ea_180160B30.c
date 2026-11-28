/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_N@Z @ 0x180160B30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18001E248 (--1locale@std@@QEAA@XZ.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180030034 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180035FA4 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1800EF794 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x1801262C8 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x1801600A4 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x180160210 (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        char a6)
{
  std::locale *v10; // rax
  const struct std::locale::facet *v11; // rbx
  void **v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rbx
  unsigned __int16 *v16; // r9
  __int128 v18; // [rsp+40h] [rbp-59h] BYREF
  __int64 v19; // [rsp+50h] [rbp-49h]
  void *v20[2]; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp-31h]
  unsigned __int64 v22; // [rsp+70h] [rbp-29h]
  _OWORD v23[2]; // [rsp+78h] [rbp-21h] BYREF

  v19 = -2LL;
  if ( (*(_DWORD *)(a4 + 24) & 0x4000) != 0 )
  {
    v10 = std::ios_base::getloc(a4, (std::locale *)&v18);
    v11 = std::use_facet<std::numpunct<unsigned short>>(v10);
    std::locale::~locale((std::locale *)&v18);
    v22 = 7LL;
    v21 = 0LL;
    LOWORD(v20[0]) = 0;
    if ( a6 )
      v12 = (void **)std::numpunct<wchar_t>::truename((__int64)v11, (__int64)v23);
    else
      v12 = (void **)std::numpunct<unsigned short>::falsename((__int64)v11, (__int64)v23);
    std::wstring::assign(v20, v12);
    std::wstring::_Tidy((void **)v23, 1, 0LL);
    v13 = *(_QWORD *)(a4 + 40);
    v14 = v21;
    if ( v13 <= 0 || v13 <= v21 )
      v15 = 0LL;
    else
      v15 = v13 - v21;
    if ( (*(_DWORD *)(a4 + 24) & 0x1C0) != 0x40 )
    {
      v18 = *a3;
      *a3 = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, v23, &v18, a5, v15);
      v15 = 0LL;
      v14 = v21;
    }
    v18 = *a3;
    v16 = (unsigned __int16 *)v20;
    if ( v22 >= 8 )
      v16 = (unsigned __int16 *)v20[0];
    *a3 = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(a1, v23, &v18, v16, v14);
    *(_QWORD *)(a4 + 40) = 0LL;
    v18 = *a3;
    std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, a2, &v18, a5, v15);
    std::wstring::_Tidy(v20, 1, 0LL);
  }
  else
  {
    v18 = *a3;
    (*(void (__fastcall **)(__int64, _OWORD *, __int128 *))(*(_QWORD *)a1 + 72LL))(a1, a2, &v18);
  }
  return a2;
}
