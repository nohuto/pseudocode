/*
 * XREFs of ?_Iput@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEAD_K@Z @ 0x180020B90
 * Callers:
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DJ@Z @ 0x1800225D0 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreambuf.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DK@Z @ 0x180022690 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180022690.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBX@Z @ 0x180022AB0 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180022AB0.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_J@Z @ 0x180022B60 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180022B60.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_K@Z @ 0x180022C20 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180022C20.c)
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x180019386 (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??4?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@QEAAAEAV01@D@Z @ 0x18001E6C4 (--4-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@QEAAAEAV01@D@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800216F8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18003AC14 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z @ 0x180262100 (--$use_facet@V-$ctype@D@std@@@std@@YAAEBV-$ctype@D@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1802622D0 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1802774C0 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z @ 0x180277724 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z.c)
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
  BOOL v10; // eax
  __int64 v11; // rdi
  std::locale *v12; // rax
  __int64 v13; // r15
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  void **v15; // r9
  std::locale *v16; // rax
  __int64 v17; // r15
  void (__fastcall ***v18)(_QWORD, __int64); // rax
  void **v19; // rbx
  __int64 v20; // r9
  char v21; // r15
  char v22; // cl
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
  unsigned __int64 v36; // r14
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
  v11 = v10;
  if ( (*(_DWORD *)(a4 + 24) & 0xE00) == 0x800 && v10 + 2LL <= Size && a6[v10] == 48 && ((a6[v10 + 1] - 88) & 0xDF) == 0 )
    v11 = v10 + 2LL;
  v12 = (std::locale *)std::ios_base::getloc(a4, &v41);
  v13 = std::use_facet<std::ctype<char>>(v12);
  if ( (_QWORD)v41 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v41 + 16LL))(v41);
    if ( v14 )
      (**v14)(v14, 1LL);
  }
  v46 = 15LL;
  v45 = 0LL;
  LOBYTE(v44[0]) = 0;
  std::string::assign(v44, Size);
  v15 = v44;
  if ( v46 >= 0x10 )
    v15 = (void **)v44[0];
  (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *, void **))(*(_QWORD *)v13 + 56LL))(v13, a6, &a6[Size], v15);
  v16 = (std::locale *)std::ios_base::getloc(a4, &v41);
  v17 = std::use_facet<std::numpunct<char>>(v16);
  if ( (_QWORD)v41 )
  {
    v18 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v41 + 16LL))(v41);
    if ( v18 )
      (**v18)(v18, 1LL);
  }
  std::numpunct<unsigned short>::grouping(v17, v47);
  v19 = v47;
  if ( v48 >= 0x10 )
    v19 = (void **)v47[0];
  if ( (unsigned __int8)(*(_BYTE *)v19 - 1) <= 0x7Du )
  {
    v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
    while ( 1 )
    {
      v22 = *(_BYTE *)v19;
      if ( *(_BYTE *)v19 == 127 || v22 <= 0 || v22 >= v9 - v11 )
        break;
      v9 -= v22;
      LOBYTE(v20) = v21;
      std::string::insert(v44, v9, 1LL, v20);
      if ( *((char *)v19 + 1) > 0 )
        v19 = (void **)((char *)v19 + 1);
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
    v34 = v11;
    if ( !v11 )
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
    v29 = v11;
    if ( !v11 )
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
  v31 = v11;
  if ( v11 )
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
  v36 = v23 - v11;
  v37 = (unsigned __int8 *)v35 + v11;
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
