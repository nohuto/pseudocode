/*
 * XREFs of ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x18001A770
 * Callers:
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800199E4 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     PackageIdFromFullName @ 0x180019AA0 (PackageIdFromFullName.c)
 *     PackageFamilyNameFromFullName @ 0x180019AC0 (PackageFamilyNameFromFullName.c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18001B090 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18001B7C0 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     memcmp_0 @ 0x180089242 (memcmp_0.c)
 */

__int64 __fastcall ARI::Internal::PackageIdBasicFromFullName(
        ARI::Internal *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int16 v5; // ax
  unsigned int v6; // ebx
  ARI::Internal *v7; // r14
  unsigned __int64 i; // rdi
  int v9; // esi
  const WCHAR *v10; // rbp
  const WCHAR *v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // rdi
  int v14; // edx
  const WCHAR *v15; // rax
  const WCHAR *v16; // rcx
  int v17; // eax
  __int64 v18; // rdi
  char *v19; // r10
  unsigned __int64 v20; // rcx
  int v21; // eax
  __int16 v22; // ax
  _WORD *v23; // r14
  unsigned int v24; // r13d
  __int16 v25; // ax
  _WORD *v26; // r14
  unsigned __int64 v27; // r12
  __int16 v28; // cx
  char *v29; // r14
  unsigned int v30; // r15d
  unsigned __int64 j; // rdi
  int v32; // esi
  const WCHAR *v33; // rbp
  int v34; // eax
  int v35; // r9d
  unsigned __int64 v36; // rdi
  int v37; // edx
  const WCHAR *v38; // rax
  const WCHAR *v39; // rcx
  int v40; // eax
  __int64 v41; // rdi
  char *v42; // r10
  unsigned __int64 v43; // rcx
  int v44; // eax
  unsigned int v45; // ebp
  ARI::Internal *v46; // r11
  unsigned int *v47; // rbx
  __int16 k; // ax
  char *v49; // r11
  wchar_t *v50; // rbx
  unsigned int v51; // ecx
  char *v52; // rdx
  unsigned __int16 v53; // r9
  unsigned int v54; // ecx
  __int64 v55; // rdx
  bool v56; // zf
  char *v57; // r9
  char *v58; // rdx
  unsigned __int16 v59; // r10
  unsigned int v60; // ecx
  __int64 v61; // rdx
  char *v62; // r10
  char *v63; // rdx
  unsigned __int16 v64; // r8
  unsigned int v65; // ecx
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // r9
  unsigned __int16 v69; // r8
  const wchar_t *v70; // rdi
  unsigned int v71; // eax
  const wchar_t *v72; // rdi
  wchar_t m; // ax
  wchar_t *v74; // rdi
  wchar_t *v75; // rbx
  unsigned int v76; // esi
  wchar_t v77; // ax
  wchar_t v78; // ax
  __int64 result; // rax
  BOOL v80; // [rsp+20h] [rbp-68h]
  char *Buf1; // [rsp+30h] [rbp-58h]
  char v83; // [rsp+98h] [rbp+10h]

  if ( !this || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = *(_WORD *)this;
  v6 = 0;
  v7 = this;
  if ( *(_WORD *)this != 95 )
  {
    while ( v5 && v6 < 0x32 )
    {
      if ( (unsigned __int16)(v5 - 97) > 0x19u
        && (unsigned __int16)(v5 - 65) > 0x19u
        && (unsigned __int16)(v5 - 45) > 1u
        && (unsigned __int16)(v5 - 48) > 9u )
      {
        return 87LL;
      }
      v5 = *((_WORD *)v7 + 1);
      v7 = (ARI::Internal *)((char *)v7 + 2);
      ++v6;
      if ( v5 == 95 )
        goto LABEL_10;
    }
  }
  if ( *(_WORD *)v7 != 95 )
    return 87LL;
LABEL_10:
  if ( v6 - 3 > 0x2F )
    return 87LL;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v9 = *(_DWORD *)((char *)&unk_180122880 + i * 8);
    v10 = (&off_180122888)[i];
    if ( v6 == v9 && !memcmp_0(this, (&off_180122888)[i], 2LL * v6) )
      return 87LL;
    v11 = (const WCHAR *)this;
    if ( !v6 )
      v11 = &pszBase;
    if ( !v9 )
      v10 = &pszBase;
    if ( !v11 || !v10 )
      goto LABEL_160;
    if ( (v6 & 0x80000000) == 0 || v9 >= 0 )
    {
      v12 = CompareStringOrdinalCounted(v11, v6, v10, v9, 1);
      goto LABEL_21;
    }
    if ( v6 == -1 && v9 == -1 )
    {
      v12 = CompareStringOrdinalNullTerminated(v11, (int)v10, (LPCWCH)1, (int)a4, v80);
    }
    else
    {
LABEL_160:
      SetLastError_0(0x57u);
      v12 = 0;
    }
LABEL_21:
    if ( v12 == 2 )
      return 87LL;
  }
  v13 = 0LL;
  while ( 2 )
  {
    v14 = *(_DWORD *)((char *)&unk_180122710 + v13 * 8);
    if ( v6 < v14 )
      goto LABEL_30;
    v15 = (&off_180122718)[v13];
    v16 = (const WCHAR *)this;
    if ( v14 )
    {
      if ( !v15 )
        goto LABEL_164;
      if ( v14 >= 0 )
        goto LABEL_28;
      if ( v14 == -1 )
      {
        v17 = CompareStringOrdinalNullTerminated((LPCWCH)this, (int)(&off_180122718)[v13], (LPCWCH)1, (int)a4, v80);
      }
      else
      {
LABEL_164:
        SetLastError_0(0x57u);
        v17 = 0;
      }
    }
    else
    {
      v16 = &pszBase;
      v15 = &pszBase;
LABEL_28:
      v17 = CompareStringOrdinalCounted(v16, v14, v15, v14, 1);
    }
    if ( v17 == 2 )
      return 87LL;
LABEL_30:
    v13 += 2LL;
    if ( v13 < 46 )
      continue;
    break;
  }
  if ( v6 && *((_WORD *)this + v6 - 1) == 46 )
    return 87LL;
  if ( v6 >= 5 )
  {
    v18 = 0LL;
    do
    {
      v19 = (char *)this + 2 * v18;
      v20 = *(_QWORD *)v19 - *(_QWORD *)L".xn--";
      if ( !v20 )
        v20 = *((unsigned __int16 *)v19 + 4) - (unsigned __int64)aXn_0[4];
      if ( !v20 )
        return 87LL;
      if ( v19 )
      {
        v21 = CompareStringOrdinalCounted((LPCWCH)this + v18, 5, L".xn--", 5, 1);
      }
      else
      {
        SetLastError_0(0x57u);
        v21 = 0;
      }
      if ( v21 == 2 )
        return 87LL;
      v18 = (unsigned int)(v18 + 1);
    }
    while ( (unsigned int)v18 <= v6 - 5 );
  }
  v22 = *((_WORD *)v7 + 1);
  v23 = (_WORD *)((char *)v7 + 2);
  v24 = 0;
  if ( v22 != 95 )
  {
    while ( v22 && v24 < 0x17 )
    {
      v22 = v23[1];
      ++v23;
      ++v24;
      if ( v22 == 95 )
        goto LABEL_46;
    }
    if ( *v23 != 95 )
      return 87LL;
LABEL_46:
    if ( v24 > 0x17 )
      return 87LL;
  }
  v25 = v23[1];
  v26 = v23 + 1;
  v27 = 0LL;
  if ( v25 != 95 )
  {
    while ( v25 && v27 < 7 )
    {
      v25 = v26[1];
      ++v26;
      ++v27;
      if ( v25 == 95 )
        goto LABEL_51;
    }
    if ( *v26 != 95 )
      return 87LL;
LABEL_51:
    if ( v27 > 7 )
      return 87LL;
  }
  v28 = v26[1];
  v29 = (char *)(v26 + 1);
  v30 = 0;
  v83 = 0;
  Buf1 = v29;
  if ( v28 == 126 )
  {
    v83 = 1;
    v30 = 1;
    v29 += 2;
  }
  else
  {
    if ( v28 == 95 )
      goto LABEL_86;
    while ( v28 && v30 < 0x1E )
    {
      if ( (unsigned __int16)(v28 - 97) > 0x19u
        && (unsigned __int16)(v28 - 65) > 0x19u
        && (unsigned __int16)(v28 - 45) > 1u
        && (unsigned __int16)(v28 - 48) > 9u )
      {
        return 87LL;
      }
      v28 = *((_WORD *)v29 + 1);
      v29 += 2;
      ++v30;
      if ( v28 == 95 )
        goto LABEL_58;
    }
  }
  if ( *(_WORD *)v29 != 95 )
    return 87LL;
LABEL_58:
  if ( v30 > 0x1E )
    return 87LL;
  if ( !v30 )
    goto LABEL_86;
  for ( j = 0LL; j < 48; j += 2LL )
  {
    v32 = *(_DWORD *)((char *)&unk_180122880 + j * 8);
    v33 = (&off_180122888)[j];
    if ( v30 == v32 && !memcmp_0(Buf1, (&off_180122888)[j], 2LL * v30) )
      return 87LL;
    if ( !v32 )
      v33 = &pszBase;
    if ( v33 )
    {
      v34 = CompareStringOrdinalCounted((LPCWCH)Buf1, v30, v33, v32, 1);
    }
    else
    {
      SetLastError_0(0x57u);
      v34 = 0;
    }
    if ( v34 == 2 )
      return 87LL;
  }
  v36 = 0LL;
  while ( 2 )
  {
    v37 = *(_DWORD *)((char *)&unk_180122710 + v36 * 8);
    if ( v30 >= v37 )
    {
      v38 = (&off_180122718)[v36];
      v39 = (const WCHAR *)Buf1;
      if ( v37 )
      {
        if ( !v38 )
          goto LABEL_172;
        if ( v37 >= 0 )
          goto LABEL_73;
        if ( v37 == -1 )
        {
          v40 = CompareStringOrdinalNullTerminated((LPCWCH)Buf1, (int)v38, (LPCWCH)1, v35, v80);
        }
        else
        {
LABEL_172:
          SetLastError_0(0x57u);
          v40 = 0;
        }
      }
      else
      {
        v39 = &pszBase;
        v38 = &pszBase;
LABEL_73:
        v40 = CompareStringOrdinalCounted(v39, v37, v38, v37, 1);
      }
      if ( v40 == 2 )
        return 87LL;
    }
    v36 += 2LL;
    if ( v36 < 46 )
      continue;
    break;
  }
  if ( *(_WORD *)&Buf1[2 * v30 - 2] == 46 )
    return 87LL;
  if ( v30 >= 5 )
  {
    v41 = 0LL;
    do
    {
      v42 = &Buf1[2 * v41];
      v43 = *(_QWORD *)v42 - *(_QWORD *)L".xn--";
      if ( !v43 )
        v43 = *((unsigned __int16 *)v42 + 4) - (unsigned __int64)aXn_0[4];
      if ( !v43 )
        return 87LL;
      if ( v42 )
      {
        v44 = CompareStringOrdinalCounted((LPCWCH)&Buf1[2 * v41], 5, L".xn--", 5, 1);
      }
      else
      {
        SetLastError_0(0x57u);
        v44 = 0;
      }
      if ( v44 == 2 )
        return 87LL;
      v41 = (unsigned int)(v41 + 1);
    }
    while ( (unsigned int)v41 <= v30 - 5 );
  }
LABEL_86:
  v45 = 2 * (v30 + v6) + 80;
  if ( *a3 < v45 )
  {
    *a3 = v45;
    return 122LL;
  }
  else
  {
    v46 = this;
    v47 = a4 + 12;
    *a4 = 0;
    *((_QWORD *)a4 + 2) = a4 + 12;
    for ( k = *(_WORD *)this; *(_WORD *)v46 != 95; k = *(_WORD *)v46 )
    {
      v46 = (ARI::Internal *)((char *)v46 + 2);
      *(_WORD *)v47 = k;
      v47 = (unsigned int *)((char *)v47 + 2);
    }
    v49 = (char *)v46 + 2;
    *(_WORD *)v47 = 0;
    v50 = (wchar_t *)v47 + 1;
    v51 = 0;
    v52 = v49;
    if ( *(_WORD *)v49 != 46 )
    {
      while ( (__int64)((v52 - v49) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v53 = *(_WORD *)v52;
        if ( (unsigned __int16)(*(_WORD *)v52 - 48) > 9u )
          break;
        v52 += 2;
        v51 = v53 + 2 * (5 * v51 - 24);
        if ( *(_WORD *)v52 == 46 )
        {
          if ( v51 > 0xFFFF )
            return 87LL;
          goto LABEL_94;
        }
      }
      return 87LL;
    }
LABEL_94:
    *((_WORD *)a4 + 7) = v51;
    v54 = 0;
    v55 = (unsigned int)((v52 - v49) >> 1) + 1;
    v56 = *(_WORD *)&v49[2 * v55] == 46;
    v57 = &v49[2 * v55];
    v58 = v57;
    if ( !v56 )
    {
      while ( (__int64)((v58 - v57) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v59 = *(_WORD *)v58;
        if ( (unsigned __int16)(*(_WORD *)v58 - 48) > 9u )
          break;
        v58 += 2;
        v54 = v59 + 2 * (5 * v54 - 24);
        if ( *(_WORD *)v58 == 46 )
        {
          if ( v54 > 0xFFFF )
            return 87LL;
          goto LABEL_99;
        }
      }
      return 87LL;
    }
LABEL_99:
    *((_WORD *)a4 + 6) = v54;
    v60 = 0;
    v61 = (unsigned int)((v58 - v57) >> 1) + 1;
    v56 = *(_WORD *)&v57[2 * v61] == 46;
    v62 = &v57[2 * v61];
    v63 = v62;
    if ( !v56 )
    {
      while ( (__int64)((v63 - v62) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v64 = *(_WORD *)v63;
        if ( (unsigned __int16)(*(_WORD *)v63 - 48) > 9u )
          break;
        v63 += 2;
        v60 = v64 + 2 * (5 * v60 - 24);
        if ( *(_WORD *)v63 == 46 )
        {
          if ( v60 > 0xFFFF )
            return 87LL;
          goto LABEL_104;
        }
      }
      return 87LL;
    }
LABEL_104:
    *((_WORD *)a4 + 5) = v60;
    v65 = 0;
    v66 = (unsigned int)((v63 - v62) >> 1) + 1;
    v56 = *(_WORD *)&v62[2 * v66] == 95;
    v67 = (__int64)&v62[2 * v66];
    if ( !v56 )
    {
      v68 = -v67;
      while ( (__int64)((v67 + v68) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v69 = *(_WORD *)v67;
        if ( (unsigned __int16)(*(_WORD *)v67 - 48) > 9u )
          break;
        v67 += 2LL;
        v65 = v69 + 2 * (5 * v65 - 24);
        if ( *(_WORD *)v67 == 95 )
        {
          if ( v65 > 0xFFFF )
            return 87LL;
          goto LABEL_110;
        }
      }
      return 87LL;
    }
LABEL_110:
    *((_WORD *)a4 + 4) = v65;
    v70 = (const wchar_t *)&v49[2 * v24 + 2];
    if ( v27 == 3 )
    {
      if ( _wcsnicmp((const wchar_t *)&v49[2 * v24 + 2], L"x86", 3uLL) )
      {
        if ( _wcsnicmp(v70, L"arm", 3uLL) )
        {
          if ( _wcsnicmp(v70, L"x64", 3uLL) )
            return 87LL;
          v71 = 9;
        }
        else
        {
          v71 = 5;
        }
      }
      else
      {
        v71 = 0;
      }
    }
    else if ( v27 == 5 )
    {
      if ( _wcsnicmp((const wchar_t *)&v49[2 * v24 + 2], L"arm64", 5uLL) )
        return 87LL;
      v71 = 12;
    }
    else
    {
      if ( v27 != 7 || _wcsnicmp((const wchar_t *)&v49[2 * v24 + 2], L"neutral", 7uLL) )
        return 87LL;
      v71 = 11;
    }
    if ( v83 && v71 != 11 )
      return 87LL;
    a4[1] = v71;
    v72 = &v70[v27 + 1];
    *((_QWORD *)a4 + 4) = v50;
    for ( m = *v72; *v72 != 95; m = *v72 )
    {
      ++v72;
      *v50++ = m;
    }
    *v50 = 0;
    v74 = (wchar_t *)(v72 + 1);
    v75 = v50 + 1;
    *((_QWORD *)a4 + 3) = 0LL;
    *((_QWORD *)a4 + 5) = v75;
    v76 = 0;
    v77 = *v74;
    if ( *v74 )
    {
      while ( v76 < 0xD )
      {
        if ( !wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", v77) )
          return 87LL;
        v78 = *v74;
        ++v76;
        ++v74;
        *v75++ = v78;
        v77 = *v74;
        if ( !*v74 )
          goto LABEL_122;
      }
      if ( *v74 )
        return 87LL;
LABEL_122:
      if ( v76 != 13 )
        return 87LL;
      *v75 = 0;
      result = 0LL;
      *a3 = v45;
    }
    else
    {
      return 87LL;
    }
  }
  return result;
}
