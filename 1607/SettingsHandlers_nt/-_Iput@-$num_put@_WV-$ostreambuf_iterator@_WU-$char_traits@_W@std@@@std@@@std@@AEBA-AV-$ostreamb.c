/*
 * XREFs of ?_Iput@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEAD_K@Z @ 0x18002C27C
 * Callers:
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WJ@Z @ 0x180034110 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEBA-AV-$ostream.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WK@Z @ 0x1800341D0 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_1800341D0.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WPEBX@Z @ 0x180034600 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180034600.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_W_J@Z @ 0x1800346B0 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_1800346B0.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_W_K@Z @ 0x180034770 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180034770.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x180019386 (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x18002445C (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@_W@std@@@std@@YAAEBV?$numpunct@_W@0@AEBVlocale@0@@Z @ 0x180025614 (--$use_facet@V-$numpunct@_W@std@@@std@@YAAEBV-$numpunct@_W@0@AEBVlocale@0@@Z.c)
 *     ??4?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z @ 0x180025D08 (--4-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@QEAAAEAV01@_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18002F308 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z @ 0x18003534C (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0_W@Z.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18003AC14 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1802774C0 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Iput(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        _BYTE *a6,
        unsigned __int64 a7)
{
  __int64 v7; // r13
  unsigned __int16 v9; // r12
  unsigned __int64 v10; // r14
  int v11; // eax
  __int64 v12; // rdi
  __int64 *v13; // rax
  struct std::_Facet_base *v14; // r15
  void (__fastcall ***v15)(_QWORD, __int64); // rax
  void **v16; // r9
  __int64 *v17; // rax
  struct std::_Facet_base *v18; // r15
  void (__fastcall ***v19)(_QWORD, __int64); // rax
  void **v20; // rbx
  unsigned __int16 v21; // r15
  char v22; // cl
  unsigned __int64 v23; // r14
  __int64 v24; // rbx
  unsigned __int64 v25; // rbx
  int v26; // eax
  __int128 v27; // xmm0
  unsigned __int16 *v28; // r15
  __int64 v29; // r12
  unsigned __int16 *v30; // r15
  __int64 v31; // r12
  unsigned __int16 v32; // r15
  unsigned __int16 *v33; // r15
  __int64 v34; // r12
  void **v35; // rax
  unsigned __int64 v36; // r14
  unsigned __int16 *v37; // rdi
  __int128 v38; // xmm0
  _OWORD *v39; // rbx
  __int128 v41; // [rsp+48h] [rbp-61h] BYREF
  __int64 v42; // [rsp+58h] [rbp-51h]
  _OWORD *v43; // [rsp+60h] [rbp-49h]
  __int64 v44; // [rsp+68h] [rbp-41h]
  void *v45[2]; // [rsp+70h] [rbp-39h] BYREF
  unsigned __int64 v46; // [rsp+80h] [rbp-29h]
  unsigned __int64 v47; // [rsp+88h] [rbp-21h]
  void *v48[3]; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int64 v49; // [rsp+A8h] [rbp-1h]

  v44 = -2LL;
  v7 = a4;
  v42 = a4;
  v43 = a2;
  v9 = a5;
  v10 = a7;
  if ( !a7 || (v11 = 1, ((*a6 - 43) & 0xFD) != 0) )
    v11 = 0;
  v12 = v11;
  if ( (*(_DWORD *)(a4 + 24) & 0xE00) == 0x800 && v11 + 2LL <= a7 && a6[v11] == 48 && ((a6[v11 + 1] - 88) & 0xDF) == 0 )
    v12 = v11 + 2LL;
  v13 = (__int64 *)std::ios_base::getloc(a4, &v41);
  v14 = std::use_facet<std::ctype<wchar_t>>(v13);
  if ( (_QWORD)v41 )
  {
    v15 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v41 + 16LL))(v41);
    if ( v15 )
      (**v15)(v15, 1LL);
  }
  v47 = 7LL;
  v46 = 0LL;
  LOWORD(v45[0]) = 0;
  std::wstring::assign(v45, a7, 0LL);
  v16 = v45;
  if ( v47 >= 8 )
    v16 = (void **)v45[0];
  (*(void (__fastcall **)(struct std::_Facet_base *, _BYTE *, _BYTE *, void **))(*(_QWORD *)v14 + 88LL))(
    v14,
    a6,
    &a6[a7],
    v16);
  v17 = (__int64 *)std::ios_base::getloc(v7, &v41);
  v18 = std::use_facet<std::numpunct<wchar_t>>(v17);
  if ( (_QWORD)v41 )
  {
    v19 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v41 + 16LL))(v41);
    if ( v19 )
      (**v19)(v19, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v18, v48);
  v20 = v48;
  if ( v49 >= 0x10 )
    v20 = (void **)v48[0];
  if ( (unsigned __int8)(*(_BYTE *)v20 - 1) <= 0x7Du )
  {
    v21 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v18 + 32LL))(v18);
    v22 = *(_BYTE *)v20;
    if ( *(_BYTE *)v20 != 127 )
    {
      do
      {
        if ( v22 <= 0 || v22 >= v10 - v12 )
          break;
        v10 -= v22;
        std::wstring::insert(v45, v10, 1LL, v21);
        if ( *((char *)v20 + 1) > 0 )
          v20 = (void **)((char *)v20 + 1);
        v22 = *(_BYTE *)v20;
      }
      while ( *(_BYTE *)v20 != 127 );
      v9 = a5;
    }
  }
  v23 = v46;
  v24 = *(_QWORD *)(v7 + 40);
  if ( v24 <= 0 || v24 <= v46 )
    v25 = 0LL;
  else
    v25 = v24 - v46;
  v26 = *(_DWORD *)(v7 + 24) & 0x1C0;
  v27 = *a3;
  v41 = *a3;
  if ( v26 == 64 )
  {
    v33 = (unsigned __int16 *)v45;
    if ( v47 >= 8 )
      v33 = (unsigned __int16 *)v45[0];
    v34 = v12;
    if ( !v12 )
      goto LABEL_55;
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v41, *v33++);
      --v34;
    }
    while ( v34 );
    goto LABEL_54;
  }
  if ( v26 != 256 )
  {
    if ( v25 )
    {
      do
      {
        std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v41, v9);
        --v25;
      }
      while ( v25 );
      v27 = v41;
    }
    *a3 = v27;
    v25 = 0LL;
    v41 = v27;
    v28 = (unsigned __int16 *)v45;
    if ( v47 >= 8 )
      v28 = (unsigned __int16 *)v45[0];
    v29 = v12;
    if ( !v12 )
      goto LABEL_55;
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v41, *v28++);
      --v29;
    }
    while ( v29 );
LABEL_54:
    v27 = v41;
    v7 = v42;
LABEL_55:
    v32 = a5;
    goto LABEL_56;
  }
  v30 = (unsigned __int16 *)v45;
  if ( v47 >= 8 )
    v30 = (unsigned __int16 *)v45[0];
  v31 = v12;
  if ( v12 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v41, *v30++);
      --v31;
    }
    while ( v31 );
    v27 = v41;
    v7 = v42;
  }
  *a3 = v27;
  v41 = v27;
  v32 = a5;
  if ( v25 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v41, a5);
      --v25;
    }
    while ( v25 );
    v27 = v41;
  }
  v25 = 0LL;
LABEL_56:
  *a3 = v27;
  v41 = v27;
  v35 = v45;
  if ( v47 >= 8 )
    v35 = (void **)v45[0];
  v36 = v23 - v12;
  v37 = (unsigned __int16 *)v35 + v12;
  if ( v36 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v41, *v37++);
      --v36;
    }
    while ( v36 );
    v27 = v41;
    v32 = a5;
  }
  *a3 = v27;
  *(_QWORD *)(v7 + 40) = 0LL;
  v38 = *a3;
  v41 = *a3;
  if ( v25 )
  {
    do
    {
      std::ostreambuf_iterator<wchar_t>::operator=((__int64)&v41, v32);
      --v25;
    }
    while ( v25 );
    v38 = v41;
  }
  v39 = v43;
  *v43 = v38;
  if ( v49 >= 0x10 )
    operator delete(v48[0]);
  v49 = 15LL;
  v48[2] = 0LL;
  LOBYTE(v48[0]) = 0;
  if ( v47 >= 8 )
    operator delete(v45[0]);
  return v39;
}
