/*
 * XREFs of ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z @ 0x180022330
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x180019386 (--3@YAXPEAX@Z_0.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Getloctxt@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@YAHAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@0@0_KPEBD@Z @ 0x18001E100 (--$_Getloctxt@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@YAHAEAV-$istreambuf_ite.c)
 *     ?_Getifld@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@1HAEBVlocale@2@@Z @ 0x180020514 (-_Getifld@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV-$is.c)
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z @ 0x180022EF4 (-equal@-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z.c)
 *     ?truename@?$numpunct@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800354D4 (-truename@-$numpunct@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180038FEC (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     _Stoulx @ 0x18003B3CC (_Stoulx.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1802622D0 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180273FF8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180274274 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1802774C0 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 */

// Hidden C++ exception states: #wind=5
_OWORD *__fastcall std::num_get<char,std::istreambuf_iterator<char>>::do_get(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        bool *a7)
{
  int v11; // ebx
  std::locale *v12; // rax
  __int64 v13; // r15
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  __int64 v15; // rax
  __int64 v16; // rax
  void **v17; // r9
  std::locale *v18; // rdx
  unsigned int v19; // eax
  unsigned int v20; // r15d
  void (__fastcall ***v21)(_QWORD, __int64); // rax
  __int64 v23; // [rsp+30h] [rbp-91h] BYREF
  __int64 v24; // [rsp+38h] [rbp-89h] BYREF
  int *v25; // [rsp+40h] [rbp-81h] BYREF
  bool *v26; // [rsp+48h] [rbp-79h]
  __int64 v27; // [rsp+50h] [rbp-71h]
  void *v28[3]; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int64 v29; // [rsp+70h] [rbp-51h]
  void *v30[3]; // [rsp+78h] [rbp-49h] BYREF
  unsigned __int64 v31; // [rsp+90h] [rbp-31h]
  char v32[32]; // [rsp+98h] [rbp-29h] BYREF

  v27 = -2LL;
  v26 = a7;
  v11 = -1;
  if ( (*(_DWORD *)(a5 + 24) & 0x4000) != 0 )
  {
    v12 = (std::locale *)std::ios_base::getloc(a5, &v23);
    v13 = std::use_facet<std::numpunct<char>>(v12);
    if ( v23 )
    {
      v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      if ( v14 )
        (**v14)(v14, 1LL);
    }
    v29 = 15LL;
    LOWORD(v28[0]) = 0;
    v28[2] = (void *)1;
    v15 = std::numpunct<unsigned short>::falsename(v13, v30);
    std::string::append(v28, v15, 0LL, -1LL);
    if ( v31 >= 0x10 )
      operator delete(v30[0]);
    std::string::append(v28, 1LL);
    v16 = std::numpunct<wchar_t>::truename(v13, v30);
    std::string::append(v28, v16, 0LL, -1LL);
    if ( v31 >= 0x10 )
      operator delete(v30[0]);
    v17 = v28;
    if ( v29 >= 0x10 )
      v17 = (void **)v28[0];
    v11 = std::_Getloctxt<char,std::istreambuf_iterator<char>>(a3, a4, 2uLL, v17);
    if ( v29 >= 0x10 )
      operator delete(v28[0]);
  }
  else
  {
    LODWORD(v23) = 0;
    v18 = (std::locale *)std::ios_base::getloc(a5, &v24);
    v19 = std::num_get<char,std::istreambuf_iterator<char>>::_Getifld(a1, v32, a3, a4, *(_DWORD *)(a5 + 24), v18);
    v20 = Stoulx(v32, &v25, v19, &v23);
    if ( v24 )
    {
      v21 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      if ( v21 )
        (**v21)(v21, 1LL);
    }
    if ( v25 != (int *)v32 && !(_DWORD)v23 && v20 <= 1 )
      v11 = v20;
  }
  if ( (unsigned __int8)std::istreambuf_iterator<char>::equal(a3, a4) )
    *a6 |= 1u;
  if ( v11 >= 0 )
    *v26 = v11 != 0;
  else
    *a6 |= 2u;
  *a2 = *(_OWORD *)a3;
  return a2;
}
