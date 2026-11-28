/*
 * XREFs of ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_W_N@Z @ 0x1800352F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x18001B5BC (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$use_facet@V?$numpunct@_W@std@@@std@@YAAEBV?$numpunct@_W@0@AEBVlocale@0@@Z @ 0x180025F8C (--$use_facet@V-$numpunct@_W@std@@@std@@YAAEBV-$numpunct@_W@0@AEBVlocale@0@@Z.c)
 *     ??4?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z @ 0x180026678 (--4-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z.c)
 *     ?_Assign_rv@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX$$QEAV12@@Z @ 0x180026AA8 (-_Assign_rv@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180030034 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180035FA4 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1800EF794 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::do_put(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        char a6)
{
  __int64 *v9; // rax
  struct std::_Facet_base *v10; // rbx
  void (__fastcall ***v11)(_QWORD, __int64); // rax
  void **v12; // rax
  void **v13; // rbx
  __int64 v14; // rbx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  unsigned __int16 *v19; // rsi
  __int128 v20; // xmm0
  __int128 v22; // [rsp+40h] [rbp-59h] BYREF
  __int64 v23; // [rsp+50h] [rbp-49h]
  void *v24[2]; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-31h]
  unsigned __int64 v26; // [rsp+70h] [rbp-29h]
  void *v27[4]; // [rsp+78h] [rbp-21h] BYREF

  v23 = -2LL;
  if ( (*(_DWORD *)(a4 + 24) & 0x4000) != 0 )
  {
    v9 = (__int64 *)std::ios_base::getloc(a4, &v22);
    v10 = std::use_facet<std::numpunct<wchar_t>>(v9);
    if ( (_QWORD)v22 )
    {
      v11 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v22 + 16LL))(v22);
      if ( v11 )
        (**v11)(v11, 1LL);
    }
    v26 = 7LL;
    v25 = 0LL;
    LOWORD(v24[0]) = 0;
    if ( a6 )
      v12 = (void **)std::numpunct<wchar_t>::truename(v10, v27);
    else
      v12 = (void **)std::numpunct<unsigned short>::falsename((__int64)v10, (__int64)v27);
    v13 = v12;
    if ( v24 != v12 )
    {
      if ( v26 >= 8 )
        operator delete(v24[0]);
      v26 = 7LL;
      v25 = 0LL;
      LOWORD(v24[0]) = 0;
      std::wstring::_Assign_rv(v24, v13);
    }
    if ( v27[3] >= (void *)8 )
      operator delete(v27[0]);
    v14 = *(_QWORD *)(a4 + 40);
    v15 = v25;
    if ( v14 <= 0 || v14 <= v25 )
      v16 = 0LL;
    else
      v16 = v14 - v25;
    if ( (*(_DWORD *)(a4 + 24) & 0x1C0) != 0x40 )
    {
      v17 = *a3;
      v22 = *a3;
      if ( v16 )
      {
        do
        {
          std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v22, a5);
          --v16;
        }
        while ( v16 );
        v15 = v25;
        v17 = v22;
      }
      *a3 = v17;
      v16 = 0LL;
    }
    v18 = *a3;
    v22 = *a3;
    v19 = (unsigned __int16 *)v24;
    if ( v26 >= 8 )
      v19 = (unsigned __int16 *)v24[0];
    if ( v15 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v22, *v19++);
        --v15;
      }
      while ( v15 );
      v18 = v22;
    }
    *a3 = v18;
    *(_QWORD *)(a4 + 40) = 0LL;
    v20 = *a3;
    v22 = *a3;
    if ( v16 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v22, a5);
        --v16;
      }
      while ( v16 );
      v20 = v22;
    }
    *a2 = v20;
    if ( v26 >= 8 )
      operator delete(v24[0]);
  }
  else
  {
    v22 = *a3;
    (*(void (__fastcall **)(__int64, _OWORD *, __int128 *))(*(_QWORD *)a1 + 72LL))(a1, a2, &v22);
  }
  return a2;
}
