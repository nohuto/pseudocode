/*
 * XREFs of ?_Iput@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEAD_K@Z @ 0x180021078
 * Callers:
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DJ@Z @ 0x180022A20 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreambuf.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DK@Z @ 0x180022AD0 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180022AD0.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBX@Z @ 0x180022ED0 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180022ED0.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_J@Z @ 0x180022F70 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180022F70.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_K@Z @ 0x180023020 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180023020.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x18001B5BC (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??4?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@QEAAAEAV01@D@Z @ 0x18001EBB4 (--4-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@QEAAAEAV01@D@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180021BC8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180035E08 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x1800E014C (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1800E0230 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1800EF794 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z @ 0x1800EF94C (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z.c)
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall std::num_put<char,std::ostreambuf_iterator<char>>::_Iput(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        char a5,
        _BYTE *a6,
        size_t Size)
{
  size_t v9; // r14
  __int64 v10; // rdi
  std::locale *v11; // rax
  __int64 v12; // r15
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  void **v14; // r9
  std::locale *v15; // rax
  __int64 v16; // r15
  void (__fastcall ***v17)(_QWORD, __int64); // rax
  char *v18; // rbx
  __int64 v19; // r9
  char v20; // r15
  size_t v21; // rcx
  char *v22; // rax
  unsigned __int64 v23; // r14
  __int64 v24; // rbx
  unsigned __int64 v25; // rbx
  int v26; // eax
  __int128 v27; // xmm0
  unsigned __int8 *v28; // r15
  __int64 v29; // r12
  unsigned __int8 *v30; // r15
  __int64 v31; // r12
  unsigned __int8 v32; // r15
  unsigned __int8 *v33; // r15
  __int64 v34; // r12
  void **v35; // rax
  __int64 v36; // r14
  unsigned __int8 *v37; // rdi
  __int128 v38; // xmm0
  _OWORD *v39; // rbx
  __int128 v41; // [rsp+48h] [rbp-61h] BYREF
  _OWORD *v42; // [rsp+58h] [rbp-51h]
  __int64 v43; // [rsp+60h] [rbp-49h]
  void *v44[2]; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int64 v45; // [rsp+78h] [rbp-31h]
  unsigned __int64 v46; // [rsp+80h] [rbp-29h]
  void *v47[3]; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int64 v48; // [rsp+A0h] [rbp-9h]

  v43 = -2LL;
  v42 = a2;
  v9 = Size;
  v10 = Size && ((*a6 - 43) & 0xFD) == 0;
  if ( (*(_DWORD *)(a4 + 24) & 0xE00) == 0x800 && v10 + 2 <= Size && a6[v10] == 48 && ((a6[v10 + 1] - 88) & 0xDF) == 0 )
    v10 += 2LL;
  v11 = (std::locale *)std::ios_base::getloc(a4, &v41);
  v12 = std::use_facet<std::ctype<char>>(v11);
  if ( (_QWORD)v41 )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v41 + 16LL))(v41);
    if ( v13 )
      (**v13)(v13, 1LL);
  }
  v46 = 15LL;
  v45 = 0LL;
  LOBYTE(v44[0]) = 0;
  std::string::assign(v44, Size);
  v14 = v44;
  if ( v46 >= 0x10 )
    v14 = (void **)v44[0];
  (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *, void **))(*(_QWORD *)v12 + 56LL))(v12, a6, &a6[Size], v14);
  v15 = (std::locale *)std::ios_base::getloc(a4, &v41);
  v16 = std::use_facet<std::numpunct<char>>(v15);
  if ( (_QWORD)v41 )
  {
    v17 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v41 + 16LL))(v41);
    if ( v17 )
      (**v17)(v17, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v16, v47);
  v18 = (char *)v47;
  if ( v48 >= 0x10 )
    v18 = (char *)v47[0];
  if ( (unsigned __int8)(*v18 - 1) <= 0x7Du )
  {
    v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16);
    if ( *v18 != 127 )
    {
      do
      {
        if ( *v18 <= 0 )
          break;
        v21 = *v18;
        if ( v21 >= v9 - v10 )
          break;
        v9 -= v21;
        LOBYTE(v19) = v20;
        std::string::insert(v44, v9, 1LL, v19);
        v22 = v18 + 1;
        if ( v18[1] <= 0 )
          v22 = v18;
        v18 = v22;
      }
      while ( *v22 != 127 );
    }
  }
  v23 = v45;
  v24 = *(_QWORD *)(a4 + 40);
  if ( v24 <= 0 || v24 <= v45 )
    v25 = 0LL;
  else
    v25 = v24 - v45;
  v26 = *(_DWORD *)(a4 + 24) & 0x1C0;
  v27 = *a3;
  v41 = *a3;
  if ( v26 == 64 )
  {
    v33 = (unsigned __int8 *)v44;
    if ( v46 >= 0x10 )
      v33 = (unsigned __int8 *)v44[0];
    v34 = v10;
    if ( !v10 )
      goto LABEL_55;
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v41, *v33++);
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
        std::ostreambuf_iterator<char>::operator=((__int64)&v41, a5);
        --v25;
      }
      while ( v25 );
      v27 = v41;
    }
    *a3 = v27;
    v25 = 0LL;
    v41 = v27;
    v28 = (unsigned __int8 *)v44;
    if ( v46 >= 0x10 )
      v28 = (unsigned __int8 *)v44[0];
    v29 = v10;
    if ( !v10 )
      goto LABEL_55;
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v41, *v28++);
      --v29;
    }
    while ( v29 );
LABEL_54:
    v27 = v41;
LABEL_55:
    v32 = a5;
    goto LABEL_56;
  }
  v30 = (unsigned __int8 *)v44;
  if ( v46 >= 0x10 )
    v30 = (unsigned __int8 *)v44[0];
  v31 = v10;
  if ( v10 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v41, *v30++);
      --v31;
    }
    while ( v31 );
    v27 = v41;
  }
  *a3 = v27;
  v41 = v27;
  v32 = a5;
  if ( v25 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v41, a5);
      --v25;
    }
    while ( v25 );
    v27 = v41;
  }
  v25 = 0LL;
LABEL_56:
  *a3 = v27;
  v41 = v27;
  v35 = v44;
  if ( v46 >= 0x10 )
    v35 = (void **)v44[0];
  v36 = v23 - v10;
  v37 = (unsigned __int8 *)v35 + v10;
  if ( v36 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v41, *v37++);
      --v36;
    }
    while ( v36 );
    v27 = v41;
  }
  *a3 = v27;
  *(_QWORD *)(a4 + 40) = 0LL;
  v38 = *a3;
  v41 = *a3;
  if ( v25 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v41, v32);
      --v25;
    }
    while ( v25 );
    v38 = v41;
  }
  v39 = v42;
  *v42 = v38;
  if ( v48 >= 0x10 )
    operator delete(v47[0]);
  v48 = 15LL;
  v47[2] = 0LL;
  LOBYTE(v47[0]) = 0;
  if ( v46 >= 0x10 )
    operator delete(v44[0]);
  return v39;
}
