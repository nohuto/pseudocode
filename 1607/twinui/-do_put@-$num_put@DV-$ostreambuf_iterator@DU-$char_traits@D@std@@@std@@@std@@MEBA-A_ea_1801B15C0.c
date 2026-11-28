/*
 * XREFs of ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_N@Z @ 0x1801B15C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1801AB182 (--3@YAXPEAX@Z_0.c)
 *     ??4?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@QEAAAEAV01@D@Z @ 0x1801ACF20 (--4-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@QEAAAEAV01@D@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1801AFF44 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1801BE320 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1801C9D14 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x180379C88 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1803BD5E4 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall std::num_put<char,std::ostreambuf_iterator<char>>::do_put(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6)
{
  std::locale *v9; // rax
  __int64 v10; // rbx
  void (__fastcall ***v11)(_QWORD, __int64); // rax
  void **v12; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rbx
  __int128 v16; // xmm0
  __int128 v17; // xmm0
  unsigned __int8 *v18; // rsi
  __int128 v19; // xmm0
  __int128 v21; // [rsp+40h] [rbp-59h] BYREF
  __int64 v22; // [rsp+50h] [rbp-49h]
  void *v23[2]; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp-31h]
  unsigned __int64 v25; // [rsp+70h] [rbp-29h]
  void *v26[4]; // [rsp+78h] [rbp-21h] BYREF

  v22 = -2LL;
  if ( (*(_DWORD *)(a4 + 24) & 0x4000) != 0 )
  {
    v9 = (std::locale *)std::ios_base::getloc(a4, &v21);
    v10 = std::use_facet<std::numpunct<char>>(v9);
    if ( (_QWORD)v21 )
    {
      v11 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 16LL))(v21);
      if ( v11 )
        (**v11)(v11, 1LL);
    }
    v25 = 15LL;
    v24 = 0LL;
    LOBYTE(v23[0]) = 0;
    if ( a6 )
      v12 = (void **)std::numpunct<wchar_t>::truename(v10, v26);
    else
      v12 = (void **)std::numpunct<unsigned short>::falsename(v10, v26);
    std::string::assign(v23, v12);
    if ( v26[3] >= (void *)0x10 )
      operator delete(v26[0]);
    v13 = *(_QWORD *)(a4 + 40);
    v14 = v24;
    if ( v13 <= 0 || v13 <= v24 )
      v15 = 0LL;
    else
      v15 = v13 - v24;
    if ( (*(_DWORD *)(a4 + 24) & 0x1C0) != 0x40 )
    {
      v16 = *a3;
      v21 = *a3;
      if ( v15 )
      {
        do
        {
          std::ostreambuf_iterator<char>::operator=((__int64)&v21, a5);
          --v15;
        }
        while ( v15 );
        v14 = v24;
        v16 = v21;
      }
      *a3 = v16;
      v15 = 0LL;
    }
    v17 = *a3;
    v21 = *a3;
    v18 = (unsigned __int8 *)v23;
    if ( v25 >= 0x10 )
      v18 = (unsigned __int8 *)v23[0];
    if ( v14 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v21, *v18++);
        --v14;
      }
      while ( v14 );
      v17 = v21;
    }
    *a3 = v17;
    *(_QWORD *)(a4 + 40) = 0LL;
    v19 = *a3;
    v21 = *a3;
    if ( v15 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v21, a5);
        --v15;
      }
      while ( v15 );
      v19 = v21;
    }
    *a2 = v19;
    if ( v25 >= 0x10 )
      operator delete(v23[0]);
  }
  else
  {
    v21 = *a3;
    (*(void (__fastcall **)(__int64, _OWORD *, __int128 *))(*(_QWORD *)a1 + 72LL))(a1, a2, &v21);
  }
  return a2;
}
