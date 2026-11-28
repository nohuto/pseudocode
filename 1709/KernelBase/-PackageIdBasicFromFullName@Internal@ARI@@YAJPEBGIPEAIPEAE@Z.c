/*
 * XREFs of ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180044CE0
 * Callers:
 *     PackageFamilyNameFromFullName @ 0x180002DB0 (PackageFamilyNameFromFullName.c)
 *     PackageIdFromFullName @ 0x180046570 (PackageIdFromFullName.c)
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800510F8 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ?IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180044BE0 (-IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     CompareStringOrdinalCounted @ 0x180045360 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x1800459F0 (CompareStringOrdinalNullTerminated.c)
 *     ?ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z @ 0x180045FC4 (-ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z.c)
 *     ?ParseVersion@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z @ 0x180046098 (-ParseVersion@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z.c)
 *     memcmp_0 @ 0x180087B21 (memcmp_0.c)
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
  const WCHAR *v10; // r14
  const WCHAR *v11; // rcx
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
  const void *v32; // r13
  unsigned __int64 j; // rdi
  int v34; // esi
  const WCHAR *v35; // rbp
  int v36; // eax
  const unsigned __int16 *v37; // r8
  int v38; // r9d
  unsigned __int64 v39; // rdi
  int v40; // edx
  const WCHAR *v41; // rax
  const WCHAR *v42; // rcx
  int v43; // eax
  unsigned int v44; // eax
  unsigned int *v45; // r14
  unsigned int v46; // ebp
  unsigned int *v47; // rsi
  __int16 *v48; // r11
  _WORD *v49; // rbx
  __int16 k; // ax
  wchar_t *v51; // rbx
  __int64 result; // rax
  unsigned int *v53; // r9
  __int64 v54; // r11
  wchar_t *v55; // rdi
  wchar_t *v56; // rdi
  wchar_t m; // ax
  wchar_t *v58; // rdi
  wchar_t *v59; // rbx
  unsigned int v60; // esi
  wchar_t v61; // ax
  wchar_t v62; // ax
  BOOL v63; // [rsp+20h] [rbp-58h]
  unsigned __int64 v64; // [rsp+80h] [rbp+8h] BYREF
  int v65; // [rsp+88h] [rbp+10h]
  unsigned int *v66; // [rsp+90h] [rbp+18h]
  unsigned int *v67; // [rsp+98h] [rbp+20h]

  v67 = a4;
  v66 = a3;
  v65 = (int)a2;
  v64 = (unsigned __int64)this;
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
        goto LABEL_10;
    }
  }
  if ( *(_WORD *)v6 != 95 )
    return 87LL;
LABEL_10:
  if ( v7 - 3 > 0x2F )
    return 87LL;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v9 = *(_DWORD *)((char *)&unk_180131F50 + i * 8);
    v10 = (&off_180131F58)[i];
    if ( v7 == v9 && !memcmp_0(this, (&off_180131F58)[i], 2LL * v7) )
      return 87LL;
    v11 = (const WCHAR *)this;
    if ( !v7 )
      v11 = &word_18017DD84;
    if ( !v9 )
      v10 = &word_18017DD84;
    if ( !v11 || !v10 )
      goto LABEL_122;
    if ( (v7 & 0x80000000) == 0 || v9 >= 0 )
    {
      v12 = CompareStringOrdinalCounted(v11, v7, v10, v9, 1);
      goto LABEL_21;
    }
    if ( v7 == -1 && v9 == -1 )
    {
      v12 = CompareStringOrdinalNullTerminated(v11, (int)v10, (LPCWCH)1, (int)a4, v63);
    }
    else
    {
LABEL_122:
      SetLastError_0(0x57u);
      v12 = 0;
    }
LABEL_21:
    if ( v12 == 2 )
      return 87LL;
  }
  v14 = 0LL;
  while ( 2 )
  {
    v15 = *(_DWORD *)((char *)&unk_180131DE0 + v14 * 8);
    if ( v7 < v15 )
      goto LABEL_30;
    v16 = (&off_180131DE8)[v14];
    v17 = (const WCHAR *)this;
    if ( v15 )
    {
      if ( !v16 )
        goto LABEL_126;
      if ( v15 >= 0 )
        goto LABEL_28;
      if ( v15 == -1 )
      {
        v18 = CompareStringOrdinalNullTerminated((LPCWCH)this, (int)(&off_180131DE8)[v14], (LPCWCH)1, (int)a4, v63);
      }
      else
      {
LABEL_126:
        SetLastError_0(0x57u);
        v18 = 0;
      }
    }
    else
    {
      v17 = &word_18017DD84;
      v16 = &word_18017DD84;
LABEL_28:
      v18 = CompareStringOrdinalCounted(v17, v15, v16, v15, 1);
    }
    if ( v18 == 2 )
      return 87LL;
LABEL_30:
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
        goto LABEL_46;
    }
    if ( *v24 != 95 )
      return 87LL;
LABEL_46:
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
        goto LABEL_51;
    }
    if ( *v27 != 95 )
      return 87LL;
LABEL_51:
    if ( (unsigned __int64)v28 > 7 )
      return 87LL;
  }
  v29 = v27[1];
  v30 = v27 + 1;
  LOBYTE(v65) = 0;
  v31 = 0;
  v32 = v30;
  if ( v29 == 126 )
  {
    LOBYTE(v65) = 1;
    v31 = 1;
    ++v30;
  }
  else
  {
    if ( v29 == 95 )
      goto LABEL_78;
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
        goto LABEL_58;
    }
  }
  if ( *v30 != 95 )
    return 87LL;
LABEL_58:
  if ( v31 > 0x1E )
    return 87LL;
  if ( !v31 )
    goto LABEL_78;
  for ( j = 0LL; j < 48; j += 2LL )
  {
    v34 = *(_DWORD *)((char *)&unk_180131F50 + j * 8);
    v35 = (&off_180131F58)[j];
    if ( v31 == v34 && !memcmp_0(v32, (&off_180131F58)[j], 2LL * v31) )
      return 87LL;
    if ( !v34 )
      v35 = &word_18017DD84;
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
  v39 = 0LL;
  while ( 2 )
  {
    v40 = *(_DWORD *)((char *)&unk_180131DE0 + v39 * 8);
    if ( v31 >= v40 )
    {
      v41 = (&off_180131DE8)[v39];
      v42 = (const WCHAR *)v32;
      if ( v40 )
      {
        if ( !v41 )
          goto LABEL_134;
        if ( v40 >= 0 )
          goto LABEL_73;
        if ( v40 == -1 )
        {
          v43 = CompareStringOrdinalNullTerminated((LPCWCH)v32, (int)v41, (LPCWCH)1, v38, v63);
        }
        else
        {
LABEL_134:
          SetLastError_0(0x57u);
          v43 = 0;
        }
      }
      else
      {
        v42 = &word_18017DD84;
        v41 = &word_18017DD84;
LABEL_73:
        v43 = CompareStringOrdinalCounted(v42, v40, v41, v40, 1);
      }
      if ( v43 == 2 )
        return 87LL;
    }
    v39 += 2LL;
    if ( v39 < 46 )
      continue;
    break;
  }
  if ( *((_WORD *)v32 + v31 - 1) == 46
    || ReservedForLocalUse::IsStringProhibitedContains((ReservedForLocalUse *)v31, (__int64)v32, v37) )
  {
    return 87LL;
  }
LABEL_78:
  v44 = v31 + v7;
  v45 = v66;
  v46 = 2 * v44 + 80;
  if ( *v66 < v46 )
  {
    *v66 = v46;
    return 122LL;
  }
  v47 = v67;
  v48 = (__int16 *)v64;
  v49 = v67 + 12;
  *v67 = 0;
  *((_QWORD *)v47 + 2) = v49;
  for ( k = *v48; *v48 != 95; k = *v48 )
  {
    ++v48;
    *v49++ = k;
  }
  *v49 = 0;
  v51 = v49 + 1;
  result = ReservedForLocalUse::ParseVersion((ReservedForLocalUse *)(v48 + 1), (const unsigned __int16 *)v47 + 4, v13);
  if ( !(_DWORD)result )
  {
    v55 = (wchar_t *)(v54 + 2 * (v25 + 1LL));
    result = Common::ProcessorArchitectureParseString(v55, v28, (unsigned __int64)&v64, v53);
    if ( !(_DWORD)result )
    {
      if ( !(_BYTE)v65 || (_DWORD)v64 == 11 )
      {
        v47[1] = v64;
        v56 = &v55[(_QWORD)v28 + 1];
        *((_QWORD *)v47 + 4) = v51;
        for ( m = *v56; *v56 != 95; m = *v56 )
        {
          ++v56;
          *v51++ = m;
        }
        *v51 = 0;
        v58 = v56 + 1;
        v59 = v51 + 1;
        *((_QWORD *)v47 + 3) = 0LL;
        *((_QWORD *)v47 + 5) = v59;
        v60 = 0;
        v61 = *v58;
        if ( *v58 )
        {
          while ( v60 < 0xD )
          {
            if ( !wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", v61) )
              return 87LL;
            v62 = *v58;
            ++v60;
            ++v58;
            *v59++ = v62;
            v61 = *v58;
            if ( !*v58 )
              goto LABEL_89;
          }
          if ( *v58 )
            return 87LL;
LABEL_89:
          if ( v60 != 13 )
            return 87LL;
          *v59 = 0;
          result = 0LL;
          *v45 = v46;
          return result;
        }
      }
      return 87LL;
    }
  }
  return result;
}
