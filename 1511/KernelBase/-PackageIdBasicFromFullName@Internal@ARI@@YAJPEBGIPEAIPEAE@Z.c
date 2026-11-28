/*
 * XREFs of ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x1800319C0
 * Callers:
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180006088 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     PackageFamilyNameFromFullName @ 0x180030BE0 (PackageFamilyNameFromFullName.c)
 *     PackageIdFromFullName @ 0x180030C60 (PackageIdFromFullName.c)
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x180032BEC (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800BD6D8 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x1800312E0 (CompareStringOrdinalNullTerminated.c)
 *     ?IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180031920 (-IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     CompareStringOrdinalCounted @ 0x180032010 (CompareStringOrdinalCounted.c)
 *     ?ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z @ 0x1800327BC (-ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z.c)
 *     ?ParseVersion@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z @ 0x180032880 (-ParseVersion@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z.c)
 *     memcmp_0 @ 0x18007D148 (memcmp_0.c)
 */

__int64 __fastcall ARI::Internal::PackageIdBasicFromFullName(
        ARI::Internal *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int16 v5; // ax
  ARI::Internal *v6; // rsi
  unsigned int v7; // ebx
  unsigned __int64 i; // rdi
  int v9; // ebp
  WCHAR *v10; // r14
  WCHAR *v11; // rcx
  int v12; // eax
  struct PACKAGE_VERSION *v13; // r8
  unsigned __int64 v14; // rdi
  int v15; // edx
  const WCHAR *v16; // rax
  const WCHAR *v17; // rcx
  int v18; // eax
  unsigned int v19; // edi
  char *v20; // r10
  unsigned __int64 v21; // rcx
  int v22; // eax
  __int16 v23; // ax
  _WORD *v24; // rsi
  unsigned int v25; // r12d
  __int16 v26; // ax
  _WORD *v27; // rsi
  const unsigned __int16 *v28; // r15
  __int16 v29; // cx
  _WORD *v30; // rsi
  unsigned int v31; // r14d
  void *v32; // r13
  unsigned __int64 j; // rdi
  int v34; // esi
  const WCHAR *v35; // rbp
  int v36; // eax
  const unsigned __int16 *v37; // r8
  unsigned __int64 v38; // rdi
  int v39; // edx
  unsigned __int16 *v40; // rax
  const WCHAR *v41; // rcx
  int v42; // eax
  unsigned int v43; // eax
  unsigned int *v44; // r14
  unsigned int v45; // ebp
  __int64 result; // rax
  unsigned int *v47; // rsi
  __int16 *v48; // rdi
  _WORD *v49; // rbx
  __int16 k; // ax
  ReservedForLocalUse *v51; // rdi
  wchar_t *v52; // rbx
  unsigned int *v53; // r9
  wchar_t *v54; // rdi
  wchar_t *v55; // rdi
  wchar_t m; // ax
  wchar_t *v57; // rdi
  wchar_t *v58; // rbx
  unsigned int v59; // esi
  wchar_t v60; // ax
  wchar_t v61; // ax
  unsigned __int64 v62; // [rsp+80h] [rbp+8h] BYREF
  int v63; // [rsp+88h] [rbp+10h]
  unsigned int *v64; // [rsp+90h] [rbp+18h]
  unsigned int *v65; // [rsp+98h] [rbp+20h]

  v65 = a4;
  v64 = a3;
  v63 = (int)a2;
  v62 = (unsigned __int64)this;
  if ( !this || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = *(_WORD *)this;
  v6 = this;
  v7 = 0;
  if ( *(_WORD *)this != 95 )
  {
    while ( v5 && v7 < 0x32 )
    {
      if ( (unsigned __int16)(v5 - 97) > 0x19u
        && (unsigned __int16)(v5 - 65) > 0x19u
        && (unsigned __int16)(v5 - 45) > 1u
        && (unsigned __int16)(v5 - 48) > 9u )
      {
        return 87LL;
      }
      v5 = *((_WORD *)v6 + 1);
      v6 = (ARI::Internal *)((char *)v6 + 2);
      ++v7;
      if ( v5 == 95 )
        goto LABEL_9;
    }
  }
  if ( *(_WORD *)v6 != 95 )
    return 87LL;
LABEL_9:
  if ( v7 - 3 > 0x2F )
    return 87LL;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v9 = *(_DWORD *)((char *)&unk_1801965F0 + i * 8);
    v10 = (&off_1801965F8)[i];
    if ( v7 == v9 && !memcmp_0(this, (&off_1801965F8)[i], 2LL * v7) )
      return 87LL;
    v11 = (WCHAR *)this;
    if ( !v7 )
      v11 = (WCHAR *)&Class;
    if ( !v9 )
      v10 = (WCHAR *)&Class;
    if ( !v11 || !v10 )
      goto LABEL_120;
    if ( (v7 & 0x80000000) == 0 || v9 >= 0 )
    {
      v12 = CompareStringOrdinalCounted(v11, v7, v10, v9, 1);
      goto LABEL_20;
    }
    if ( v7 == -1 && v9 == -1 )
    {
      v12 = CompareStringOrdinalNullTerminated(v11, v10, 1);
    }
    else
    {
LABEL_120:
      SetLastError_0(0x57u);
      v12 = 0;
    }
LABEL_20:
    if ( v12 == 2 )
      return 87LL;
  }
  v14 = 0LL;
  while ( 2 )
  {
    v15 = *(_DWORD *)((char *)&unk_180196480 + v14 * 8);
    if ( v7 < v15 )
      goto LABEL_29;
    v16 = (&off_180196488)[v14];
    v17 = (const WCHAR *)this;
    if ( v15 )
    {
      if ( !v16 )
        goto LABEL_124;
      if ( v15 >= 0 )
        goto LABEL_27;
      if ( v15 == -1 )
      {
        v18 = CompareStringOrdinalNullTerminated((unsigned __int16 *)this, (&off_180196488)[v14], 1);
      }
      else
      {
LABEL_124:
        SetLastError_0(0x57u);
        v18 = 0;
      }
    }
    else
    {
      v17 = &Class;
      v16 = &Class;
LABEL_27:
      v18 = CompareStringOrdinalCounted(v17, v15, v16, v15, 1);
    }
    if ( v18 == 2 )
      return 87LL;
LABEL_29:
    v14 += 2LL;
    if ( v14 < 46 )
      continue;
    break;
  }
  if ( v7 && *((_WORD *)this + v7 - 1) == 46 )
    return 87LL;
  if ( v7 >= 5 )
  {
    v19 = 0;
    do
    {
      v20 = (char *)this + 2 * v19;
      v21 = *(_QWORD *)v20 - *(_QWORD *)L".xn--";
      if ( !v21 )
        v21 = *((unsigned __int16 *)v20 + 4) - (unsigned __int64)aXn_0[4];
      if ( !v21 )
        return 87LL;
      if ( v20 )
      {
        v22 = CompareStringOrdinalCounted((LPCWCH)this + v19, 5, L".xn--", 5, 1);
      }
      else
      {
        SetLastError_0(0x57u);
        v22 = 0;
      }
      if ( v22 == 2 )
        return 87LL;
      ++v19;
    }
    while ( v19 <= v7 - 5 );
  }
  v23 = *((_WORD *)v6 + 1);
  v24 = (_WORD *)((char *)v6 + 2);
  v25 = 0;
  if ( v23 != 95 )
  {
    while ( v23 && v25 < 0x17 )
    {
      v23 = v24[1];
      ++v24;
      ++v25;
      if ( v23 == 95 )
        goto LABEL_45;
    }
    if ( *v24 != 95 )
      return 87LL;
LABEL_45:
    if ( v25 > 0x17 )
      return 87LL;
  }
  v26 = v24[1];
  v27 = v24 + 1;
  v28 = 0LL;
  if ( v26 != 95 )
  {
    while ( v26 && (unsigned __int64)v28 < 7 )
    {
      v26 = v27[1];
      ++v27;
      v28 = (const unsigned __int16 *)((char *)v28 + 1);
      if ( v26 == 95 )
        goto LABEL_50;
    }
    if ( *v27 != 95 )
      return 87LL;
LABEL_50:
    if ( (unsigned __int64)v28 > 7 )
      return 87LL;
  }
  v29 = v27[1];
  v30 = v27 + 1;
  LOBYTE(v63) = 0;
  v31 = 0;
  v32 = v30;
  if ( v29 == 126 )
  {
    LOBYTE(v63) = 1;
    v31 = 1;
    ++v30;
  }
  else
  {
    if ( v29 == 95 )
      goto LABEL_77;
    while ( v29 && v31 < 0x1E )
    {
      if ( (unsigned __int16)(v29 - 97) > 0x19u
        && (unsigned __int16)(v29 - 65) > 0x19u
        && (unsigned __int16)(v29 - 45) > 1u
        && (unsigned __int16)(v29 - 48) > 9u )
      {
        return 87LL;
      }
      v29 = v30[1];
      ++v30;
      ++v31;
      if ( v29 == 95 )
        goto LABEL_57;
    }
  }
  if ( *v30 != 95 )
    return 87LL;
LABEL_57:
  if ( v31 > 0x1E )
    return 87LL;
  if ( !v31 )
    goto LABEL_77;
  for ( j = 0LL; j < 48; j += 2LL )
  {
    v34 = *(_DWORD *)((char *)&unk_1801965F0 + j * 8);
    v35 = (&off_1801965F8)[j];
    if ( v31 == v34 && !memcmp_0(v32, (&off_1801965F8)[j], 2LL * v31) )
      return 87LL;
    if ( !v34 )
      v35 = &Class;
    if ( v35 )
    {
      v36 = CompareStringOrdinalCounted((LPCWCH)v32, v31, v35, v34, 1);
    }
    else
    {
      SetLastError_0(0x57u);
      v36 = 0;
    }
    if ( v36 == 2 )
      return 87LL;
  }
  v38 = 0LL;
  while ( 2 )
  {
    v39 = *(_DWORD *)((char *)&unk_180196480 + v38 * 8);
    if ( v31 >= v39 )
    {
      v40 = (&off_180196488)[v38];
      v41 = (const WCHAR *)v32;
      if ( v39 )
      {
        if ( !v40 )
          goto LABEL_132;
        if ( v39 >= 0 )
          goto LABEL_72;
        if ( v39 == -1 )
        {
          v42 = CompareStringOrdinalNullTerminated((unsigned __int16 *)v32, v40, 1);
        }
        else
        {
LABEL_132:
          SetLastError_0(0x57u);
          v42 = 0;
        }
      }
      else
      {
        v41 = &Class;
        v40 = (unsigned __int16 *)&Class;
LABEL_72:
        v42 = CompareStringOrdinalCounted(v41, v39, v40, v39, 1);
      }
      if ( v42 == 2 )
        return 87LL;
    }
    v38 += 2LL;
    if ( v38 < 46 )
      continue;
    break;
  }
  if ( *((_WORD *)v32 + v31 - 1) == 46
    || ReservedForLocalUse::IsStringProhibitedContains((ReservedForLocalUse *)v31, (__int64)v32, v37) )
  {
    return 87LL;
  }
LABEL_77:
  v43 = v31 + v7;
  v44 = v64;
  v45 = 2 * v43 + 80;
  if ( *v64 < v45 )
  {
    *v64 = v45;
    return 122LL;
  }
  v47 = v65;
  v48 = (__int16 *)v62;
  v49 = v65 + 12;
  *v65 = 0;
  *((_QWORD *)v47 + 2) = v49;
  for ( k = *v48; *v48 != 95; k = *v48 )
  {
    ++v48;
    *v49++ = k;
  }
  *v49 = 0;
  v51 = (ReservedForLocalUse *)(v48 + 1);
  v52 = v49 + 1;
  result = ReservedForLocalUse::ParseVersion(v51, (const unsigned __int16 *)v47 + 4, v13);
  if ( !(_DWORD)result )
  {
    v54 = (wchar_t *)((char *)v51 + 2 * v25 + 2);
    result = Common::ProcessorArchitectureParseString(v54, v28, (unsigned __int64)&v62, v53);
    if ( !(_DWORD)result )
    {
      if ( !(_BYTE)v63 || (_DWORD)v62 == 11 )
      {
        v47[1] = v62;
        v55 = &v54[(_QWORD)v28 + 1];
        *((_QWORD *)v47 + 4) = v52;
        for ( m = *v55; *v55 != 95; m = *v55 )
        {
          ++v55;
          *v52++ = m;
        }
        *v52 = 0;
        v57 = v55 + 1;
        v58 = v52 + 1;
        *((_QWORD *)v47 + 3) = 0LL;
        *((_QWORD *)v47 + 5) = v58;
        v59 = 0;
        v60 = *v57;
        if ( *v57 )
        {
          while ( v59 < 0xD )
          {
            if ( !wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", v60) )
              return 87LL;
            v61 = *v57;
            ++v59;
            ++v57;
            *v58++ = v61;
            v60 = *v57;
            if ( !*v57 )
              goto LABEL_97;
          }
          if ( *v57 )
            return 87LL;
LABEL_97:
          if ( v59 != 13 )
            return 87LL;
          *v58 = 0;
          result = 0LL;
          *v44 = v45;
          return result;
        }
      }
      return 87LL;
    }
  }
  return result;
}
