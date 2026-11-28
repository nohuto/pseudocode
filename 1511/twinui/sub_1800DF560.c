/*
 * XREFs of sub_1800DF560 @ 0x1800DF560
 * Callers:
 *     sub_1800E5160 @ 0x1800E5160 (sub_1800E5160.c)
 *     sub_1802CF278 @ 0x1802CF278 (sub_1802CF278.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800DFC10 @ 0x1800DFC10 (sub_1800DFC10.c)
 *     sub_1800E0090 @ 0x1800E0090 (sub_1800E0090.c)
 *     sub_1800E0500 @ 0x1800E0500 (sub_1800E0500.c)
 *     sub_1800E051C @ 0x1800E051C (sub_1800E051C.c)
 *     sub_1800E0570 @ 0x1800E0570 (sub_1800E0570.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 *     sub_1802A3FCC @ 0x1802A3FCC (sub_1802A3FCC.c)
 *     sub_1802CF618 @ 0x1802CF618 (sub_1802CF618.c)
 *     sub_1802FAA98 @ 0x1802FAA98 (sub_1802FAA98.c)
 *     sub_18054D750 @ 0x18054D750 (sub_18054D750.c)
 *     sub_18058E6FC @ 0x18058E6FC (sub_18058E6FC.c)
 */

__int64 __fastcall sub_1800DF560(__int64 *a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // esi
  _DWORD *v6; // rdx
  int v7; // r12d
  int v8; // r8d
  int v9; // edx
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdi
  int v13; // eax
  int v14; // edi
  __int64 v15; // rdi
  __int64 v16; // rax
  int v17; // eax
  IStream *v18; // rdi
  unsigned int k; // ebx
  unsigned int v20; // r13d
  wchar_t **v21; // r12
  __int64 v22; // rax
  WCHAR *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  int v26; // eax
  int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  int v30; // eax
  __int64 v31; // rax
  LONG v32; // r12d
  HRESULT v33; // ebx
  int v34; // eax
  IStream *v35; // rdi
  __int64 v36; // rdi
  __int64 v37; // rax
  int v38; // eax
  __int64 *v39; // r14
  _DWORD *v40; // rdx
  _DWORD *v41; // rcx
  IStream *v43; // rdi
  unsigned int v44; // ebx
  unsigned int v45; // r9d
  unsigned int v46; // ebx
  int v47; // eax
  unsigned int i; // ebx
  unsigned int v49; // ebx
  unsigned int j; // edx
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rdx
  int v55; // eax
  int v56; // eax
  unsigned int m; // r8d
  unsigned int n; // r8d
  unsigned int v59; // edx
  __int64 v60[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v61; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v62; // [rsp+44h] [rbp-BCh]
  HLOCAL v63; // [rsp+50h] [rbp-B0h]
  int v64; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v65; // [rsp+5Ch] [rbp-A4h]
  int v66; // [rsp+60h] [rbp-A0h]
  HLOCAL hMem; // [rsp+68h] [rbp-98h]
  int v68; // [rsp+70h] [rbp-90h]
  __int64 v69; // [rsp+74h] [rbp-8Ch]
  HLOCAL v70; // [rsp+80h] [rbp-80h]
  __int64 *v71; // [rsp+88h] [rbp-78h]
  PROPVARIANT propvarIn; // [rsp+90h] [rbp-70h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v74; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v75; // [rsp+B8h] [rbp-48h]
  __int64 v76; // [rsp+C0h] [rbp-40h]
  LPVOID pv; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v78; // [rsp+D0h] [rbp-30h]
  __int64 v79; // [rsp+D8h] [rbp-28h]
  PWSTR ppszOut; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v81; // [rsp+E8h] [rbp-18h]
  __int64 v82; // [rsp+F0h] [rbp-10h]
  LPCWCH lpString1[9]; // [rsp+F8h] [rbp-8h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]
  ULONG pulRet; // [rsp+150h] [rbp+50h] BYREF
  __int64 v86; // [rsp+158h] [rbp+58h]
  IStream *pstm; // [rsp+168h] [rbp+68h] BYREF

  v86 = a2;
  v3 = 0;
  v62 = 31LL;
  v61 = 0;
  v63 = 0LL;
  sub_1800E0500(&v64);
  v68 = 0;
  v69 = 31LL;
  v70 = 0LL;
  v71 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64 *))(*a1 + 8))(a1);
  v6 = hMem;
  pstm = (IStream *)&pulRet;
  v7 = 1;
  v8 = 1;
  if ( hMem )
  {
    v45 = v65;
    v46 = 0;
    do
    {
      if ( v46 >= v45 )
        break;
      if ( v6[6 * v46] == 1 )
      {
        v47 = sub_1802FAA98(&pstm, &v6[6 * v46 + 2], &v6[6 * v46 + 4]);
        v6 = hMem;
        v8 = v47;
        v45 = v65;
      }
      ++v46;
    }
    while ( v8 );
    if ( v6 )
    {
      for ( i = 0; i < v45; ++i )
      {
        if ( v6[6 * i] == 1 )
        {
          sub_1802A3FCC(&v6[6 * i], v6);
          ++v66;
          --v64;
          v6 = hMem;
          v45 = v65;
        }
      }
      LocalFree(v6);
      hMem = 0LL;
    }
  }
  v64 = 0;
  v61 = 0;
  v9 = 1;
  pstm = (IStream *)&pulRet;
  if ( v70 )
  {
    v49 = 0;
    do
    {
      if ( v49 >= (unsigned int)v69 )
        break;
      if ( *((_DWORD *)v70 + 6 * v49) == 1 )
        v9 = sub_1802FAA98(&pstm, (char *)v70 + 24 * v49 + 8, (char *)v70 + 24 * v49 + 16);
      ++v49;
    }
    while ( v9 );
    if ( v70 )
    {
      for ( j = 0; j < (unsigned int)v69; ++j )
      {
        if ( *((_DWORD *)v70 + 6 * j) == 1 )
        {
          *((_DWORD *)v70 + 6 * j) = 2;
          ++HIDWORD(v69);
          --v68;
        }
      }
      LocalFree(v70);
      v70 = 0LL;
    }
  }
  v68 = 0;
  v75 = -1LL;
  v76 = -1LL;
  v74 = 0LL;
  LOBYTE(pulRet) = 0;
  pstm = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, const wchar_t *, IStream **))(*v71 + 96))(
         v71,
         L"AppResolver_IsDesktopAppTile",
         &pstm) >= 0
    && pstm
    && IStream_Read(pstm, &pulRet, 1u) >= 0 )
  {
    v43 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v43->Release)(v43);
    }
  }
  else
  {
    sub_1800CE624((__int64 *)&pstm);
  }
  if ( !(_BYTE)pulRet )
  {
    v60[0] = 0LL;
    v73 = 0LL;
    v10 = VE_MaterializeApplicationActivator(v71, &v73);
    v11 = v10;
    if ( v10 < 0 )
    {
      v52 = 45LL;
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v73 + 24LL))(v73, v60);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v12 = v73;
        if ( v73 )
        {
          v73 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        goto LABEL_12;
      }
      v52 = 46LL;
    }
    sub_1800E45D0(retaddr, v52, "shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp", (unsigned int)v10);
    sub_180008184(&v73);
    if ( v11 < 0 )
    {
      sub_180145174(retaddr, 899LL, "shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", (unsigned int)v11);
      v13 = sub_18058E6FC(&v61, 2LL, &v74);
      v14 = v13;
      if ( v13 >= 0 )
      {
LABEL_13:
        v15 = v60[0];
        if ( v60[0] )
        {
          v60[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        goto LABEL_15;
      }
      v53 = 908LL;
      goto LABEL_108;
    }
LABEL_12:
    v13 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v60[0] + 80LL))(v60[0], &v74);
    v14 = v13;
    if ( v13 >= 0 )
      goto LABEL_13;
    v53 = 901LL;
LABEL_108:
    sub_1800E45D0(retaddr, v53, "shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", (unsigned int)v13);
    sub_180008184(v60);
LABEL_109:
    if ( v14 < 0 )
    {
      sub_1800E45D0(retaddr, 312LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v14);
      goto LABEL_64;
    }
    goto LABEL_15;
  }
  v51 = sub_18058E6FC(&v61, 6LL, &v74);
  v14 = v51;
  if ( v51 < 0 )
  {
    sub_1800E45D0(retaddr, 894LL, "shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", (unsigned int)v51);
    goto LABEL_109;
  }
LABEL_15:
  propvarIn.hVal.QuadPart = (LONGLONG)v74;
  v16 = *a3;
  propvarIn.vt = 31;
  v17 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, PROPVARIANT *))(v16 + 48))(
          a3,
          &stru_1805F66C0,
          &propvarIn);
  v14 = v17;
  if ( v17 < 0 )
  {
    sub_1800E45D0(retaddr, 313LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v17);
    goto LABEL_64;
  }
  LOBYTE(pulRet) = 0;
  pstm = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, const wchar_t *, IStream **))(*v71 + 96))(
         v71,
         L"AppResolver_IsDesktopAppTile",
         &pstm) >= 0
    && pstm
    && IStream_Read(pstm, &pulRet, 1u) >= 0 )
  {
    v18 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v18->Release)(v18);
    }
  }
  else
  {
    sub_1800CE624((__int64 *)&pstm);
  }
  if ( (_BYTE)pulRet )
  {
    v14 = -2147418113;
    sub_1802CF618(
      retaddr,
      319LL,
      "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      2147549183LL,
      &unk_1806B5F28,
      v74);
    goto LABEL_64;
  }
  for ( k = 0; k < 0xC; ++k )
    sub_1800DFC10(a3, k, a1);
  v20 = 0;
  v21 = &off_18063A518;
  do
  {
    v22 = *a1;
    lpString1[0] = 0LL;
    lpString1[1] = (LPCWCH)-1LL;
    lpString1[2] = (LPCWCH)-1LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, LPCWCH *))(v22 + 128))(a1, *((unsigned int *)v21 - 2), lpString1) < 0 )
      goto LABEL_33;
    v23 = (WCHAR *)lpString1[0];
    if ( !lpString1[0] )
      goto LABEL_36;
    if ( *lpString1[0] )
    {
      if ( CompareStringOrdinal(lpString1[0], -1, (LPCWCH)*v21, -1, 1) == 2 )
      {
        v24 = *a3;
        pulRet = 0;
        if ( (*(int (__fastcall **)(__int64 *, wchar_t *, PROPVARIANT *))(v24 + 40))(a3, v21[1], &propvarIn) >= 0 )
        {
          if ( propvarIn.vt )
            PropVariantToUInt32(&propvarIn, &pulRet);
          PropVariantClear(&propvarIn);
        }
        pulRet |= *((_DWORD *)v21 + 4);
        propvarIn.lVal = pulRet;
        v25 = *a3;
        propvarIn.vt = 19;
        v26 = (*(__int64 (__fastcall **)(__int64 *, wchar_t *, PROPVARIANT *))(v25 + 48))(a3, v21[1], &propvarIn);
        v14 = v26;
        if ( v26 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            340LL,
            "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (unsigned int)v26);
          sub_1800C57DC((__int64)lpString1);
          goto LABEL_63;
        }
      }
LABEL_33:
      v23 = (WCHAR *)lpString1[0];
    }
    if ( v23 )
      CoTaskMemFree(v23);
LABEL_36:
    ++v20;
    v21 += 4;
  }
  while ( v20 < 6 );
  v27 = sub_1800E0570(a3, v86, &v61);
  v14 = v27;
  if ( v27 < 0 )
  {
    sub_1800E45D0(retaddr, 345LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v27);
    goto LABEL_63;
  }
  v28 = *a1;
  pv = 0LL;
  v78 = -1LL;
  v79 = -1LL;
  if ( (*(int (__fastcall **)(__int64 *, LPVOID *))(v28 + 88))(a1, &pv) >= 0 )
  {
    propvarIn.vt = 31;
    propvarIn.hVal.QuadPart = (LONGLONG)pv;
    v29 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(*a3 + 48))(
            a3,
            &xmmword_1805F5DF0,
            &propvarIn);
    v14 = v29;
    if ( v29 < 0 )
    {
      sub_1800E45D0(retaddr, 350LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v29);
      goto LABEL_60;
    }
  }
  v30 = sub_1800E0090(a3, v74);
  v14 = v30;
  if ( v30 < 0 )
  {
    sub_1801F40AC(retaddr, 353LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v30);
    goto LABEL_60;
  }
  v31 = *a3;
  v32 = 9;
  v81 = -1LL;
  v82 = -1LL;
  ppszOut = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(v31 + 40))(a3, &xmmword_1805F5DC0, &propvarIn) < 0 )
    goto LABEL_54;
  v33 = propvarIn.vt ? PropVariantToStringAlloc(&propvarIn, &ppszOut) : -2147023728;
  PropVariantClear(&propvarIn);
  if ( v33 < 0 )
    goto LABEL_54;
  v60[0] = 0LL;
  pstm = 0LL;
  v34 = VE_MaterializeApplicationActivator(a1, &pstm);
  v14 = v34;
  if ( v34 < 0 )
  {
    v54 = 45LL;
LABEL_124:
    sub_1800E45D0(retaddr, v54, "shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp", (unsigned int)v34);
    sub_180008184((__int64 *)&pstm);
    if ( v14 >= 0 )
      goto LABEL_49;
    sub_1800E45D0(retaddr, 361LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v14);
    sub_180008184(v60);
    goto LABEL_57;
  }
  v34 = ((__int64 (__fastcall *)(IStream *, __int64 *))pstm->Read)(pstm, v60);
  v14 = v34;
  if ( v34 < 0 )
  {
    v54 = 46LL;
    goto LABEL_124;
  }
  v35 = pstm;
  if ( pstm )
  {
    pstm = 0LL;
    ((void (__fastcall *)(IStream *))v35->Release)(v35);
  }
LABEL_49:
  if ( (*(int (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v60[0] + 32LL))(v60[0], &pulRet) >= 0 && pulRet )
  {
    switch ( pulRet )
    {
      case 1u:
      case 3u:
        v32 = 3;
        break;
      case 2u:
      case 4u:
      case 5u:
        v32 = 6;
        break;
      case 6u:
      case 7u:
      case 8u:
      case 9u:
        v32 = 8;
        break;
      default:
        v32 = 7;
        break;
    }
  }
  else
  {
    v32 = 0;
  }
  v36 = v60[0];
  if ( v60[0] )
  {
    v60[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
LABEL_54:
  v37 = *a3;
  propvarIn.vt = 19;
  propvarIn.lVal = v32;
  v38 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(v37 + 48))(a3, &xmmword_1805F5D90, &propvarIn);
  v14 = v38;
  if ( v38 < 0 )
  {
    sub_1800E45D0(retaddr, 396LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v38);
  }
  else if ( v32
         && (pulRet = 0,
             sub_18054D750(a3, &xmmword_18063B090, &pulRet),
             propvarIn.vt = 19,
             pulRet |= 0x100u,
             propvarIn.lVal = pulRet,
             v55 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(*a3 + 48))(
                     a3,
                     &xmmword_18063B090,
                     &propvarIn),
             v14 = v55,
             v55 < 0) )
  {
    sub_1800E45D0(retaddr, 406LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v55);
  }
  else
  {
    v14 = 0;
  }
LABEL_57:
  if ( ppszOut )
  {
    CoTaskMemFree(ppszOut);
    ppszOut = 0LL;
  }
  v81 = 0LL;
  v82 = 0LL;
LABEL_60:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v78 = 0LL;
  v79 = 0LL;
LABEL_63:
  v7 = 1;
LABEL_64:
  if ( v74 )
  {
    CoTaskMemFree(v74);
    v74 = 0LL;
  }
  v39 = v71;
  v75 = 0LL;
  v76 = 0LL;
  if ( v71 )
  {
    v71 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v39 + 16))(v39);
  }
  v40 = v70;
  pstm = (IStream *)&pulRet;
  if ( v70 )
  {
    v44 = 0;
    do
    {
      if ( v44 >= (unsigned int)v69 )
        break;
      if ( v40[6 * v44] == 1 )
      {
        v56 = sub_1802FAA98(&pstm, &v40[6 * v44 + 2], &v40[6 * v44 + 4]);
        v40 = v70;
        v7 = v56;
      }
      ++v44;
    }
    while ( v7 );
    if ( v40 )
    {
      for ( m = 0; m < (unsigned int)v69; ++m )
      {
        if ( v40[6 * m] == 1 )
        {
          v40[6 * m] = 2;
          ++HIDWORD(v69);
          --v68;
          v40 = v70;
        }
      }
      LocalFree(v40);
      v40 = 0LL;
      v70 = 0LL;
    }
  }
  v68 = 0;
  if ( v40 )
  {
    for ( n = 0; n < (unsigned int)v69; ++n )
    {
      if ( v40[6 * n] == 1 )
      {
        v40[6 * n] = 2;
        ++HIDWORD(v69);
        --v68;
        v40 = v70;
      }
    }
    LocalFree(v40);
    v70 = 0LL;
  }
  v68 = 0;
  sub_1800E051C(&v64);
  v41 = v63;
  if ( v63 )
  {
    v59 = v62;
    if ( (_DWORD)v62 )
    {
      do
      {
        if ( v41[4 * v3] == 1 )
        {
          v41[4 * v3] = 2;
          sub_180008184((__int64 *)&v41[4 * v3 + 2]);
          ++HIDWORD(v62);
          --v61;
          v41 = v63;
          v59 = v62;
        }
        ++v3;
      }
      while ( v3 < v59 );
    }
    LocalFree(v41);
  }
  return (unsigned int)v14;
}
