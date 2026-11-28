/*
 * XREFs of ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180037960
 * Callers:
 *     PathCchCanonicalizeEx @ 0x1800374E0 (PathCchCanonicalizeEx.c)
 *     PathCchCombineEx @ 0x180037590 (PathCchCombineEx.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180068FE8 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCanonicalizeW @ 0x18006DB10 (PathCanonicalizeW.c)
 *     PathCchCanonicalize @ 0x18006F4B0 (PathCchCanonicalize.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180010864 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     GetProcAddress @ 0x180021990 (GetProcAddress.c)
 *     PathCchIsRoot @ 0x180032880 (PathCchIsRoot.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180033B20 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     GetModuleHandleW @ 0x18005CF10 (GetModuleHandleW.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     ?MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z @ 0x1800B1BFC (-MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800B1C14 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall PathCchCanonicalizeEx(
        unsigned __int64 pszDest,
        unsigned __int64 a2,
        const unsigned __int16 *a3,
        enum PATHCCH_OPTIONS a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r15
  __int64 v7; // rdx
  unsigned __int64 v9; // rsi
  int v10; // r14d
  __int64 v11; // r8
  unsigned __int64 v12; // r8
  _WORD *v13; // r9
  __int16 v14; // ax
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  enum PATHCCH_OPTIONS v16; // edx
  unsigned __int64 v17; // rax
  bool v18; // zf
  __int64 v19; // rcx
  const unsigned __int16 *v20; // r12
  unsigned __int16 *v21; // r13
  char v22; // bl
  char v23; // cl
  unsigned __int64 v24; // rbx
  int v25; // ecx
  unsigned __int64 v26; // rdx
  wchar_t *v27; // rax
  wchar_t *v28; // rbx
  unsigned __int64 v29; // r11
  unsigned __int16 *v30; // rcx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rcx
  unsigned __int16 *v33; // rdx
  __int64 v34; // r8
  unsigned __int16 v35; // ax
  unsigned __int16 *v36; // r13
  __int64 v37; // rax
  unsigned __int64 v38; // rcx
  int v39; // r11d
  const wchar_t *v40; // r9
  unsigned __int16 *v41; // r8
  int v42; // edx
  int v43; // r10d
  int v45; // r11d
  const wchar_t *v46; // r10
  const unsigned __int16 *v47; // r9
  int v48; // edx
  int v49; // r8d
  char *v50; // r8
  __int64 v51; // rdx
  char *v52; // rcx
  int v53; // eax
  HMODULE ModuleHandleW; // rax
  unsigned __int64 v55; // rdx
  unsigned __int16 *v56; // rcx
  unsigned __int16 v57; // ax
  bool IsVolumeGUIDWorker; // al
  int v59; // eax
  unsigned __int64 v60; // rdx
  _WORD *v61; // rcx
  __int16 v62; // ax
  unsigned __int64 v63; // rdx
  unsigned __int16 *v64; // rcx
  unsigned __int16 v65; // ax
  unsigned __int16 v66; // ax
  int v67; // eax
  unsigned __int64 v68; // rcx
  char *v69; // r10
  __int16 v70; // ax
  _WORD *v71; // rax
  unsigned __int16 *v72; // rax
  unsigned int v73; // [rsp+30h] [rbp-50h]
  enum PATHCCH_OPTIONS v74; // [rsp+40h] [rbp-40h]
  int v75; // [rsp+44h] [rbp-3Ch]
  unsigned __int16 *v76; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v77; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v78; // [rsp+58h] [rbp-28h]
  BOOL v79; // [rsp+60h] [rbp-20h]
  __int64 v80; // [rsp+68h] [rbp-18h]
  int v81; // [rsp+70h] [rbp-10h]

  v4 = a2 - 1;
  v5 = a2;
  v7 = 2147483646LL;
  v9 = pszDest;
  v10 = 0;
  v11 = 2147942487LL;
  if ( v4 > 0x7FFFFFFE )
    v10 = -2147024809;
  if ( v10 < 0 )
  {
    if ( v5 )
      *(_WORD *)pszDest = 0;
  }
  else
  {
    v12 = v5;
    v13 = (_WORD *)pszDest;
    v10 = 0;
    if ( !v5 )
      goto LABEL_147;
    pszDest = 2147483646 - v5;
    v7 = (__int64)&pszBase - v9;
    while ( pszDest + v12 )
    {
      v14 = *(_WORD *)((char *)v13 + v7);
      if ( !v14 )
        break;
      *v13++ = v14;
      if ( !--v12 )
        goto LABEL_147;
    }
    if ( !v12 )
    {
LABEL_147:
      --v13;
      v10 = -2147024774;
    }
    *v13 = 0;
    v11 = 2147942487LL;
  }
  if ( v10 < 0 )
    return (unsigned int)v10;
  if ( v5 > 0x8000 )
    return 2147942487LL;
  if ( (a4 & 1) != 0 && (a4 & 6) != 0 )
  {
    pszDest = a4 & 6;
    if ( ((pszDest - 1) & pszDest) != 0 )
      return 2147942487LL;
  }
  LOBYTE(pszDest) = (a4 & 6) != 0;
  if ( ((unsigned __int8)pszDest & ((a4 & 1) == 0)) != 0 )
    return 2147942487LL;
  if ( (a4 & 0x11) != 0 )
  {
    pszDest = a4 & 0x11;
    if ( ((pszDest - 1) & pszDest) != 0 )
      return 2147942487LL;
  }
  if ( (a4 & 7) == 1 )
  {
    RtlAreLongPathsEnabled = (BOOLEAN (*)(void))`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled;
    if ( (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled
       || (ModuleHandleW = GetModuleHandleW(L"ntdll.dll"),
           RtlAreLongPathsEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled"),
           (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled = (__int64)RtlAreLongPathsEnabled) != 0))
      && ((unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64))RtlAreLongPathsEnabled)(pszDest, v7, v11) )
    {
      a4 |= 2u;
    }
    else
    {
      a4 |= 4u;
    }
  }
  v16 = a4 & 0xFFFFFFF8;
  v17 = 0x8000LL;
  if ( v5 > 0x104 )
    v16 = a4;
  v74 = v16;
  v81 = v16 & 0x11;
  if ( (v16 & 0x11) == 0 )
    v17 = 260LL;
  if ( v5 >= v17 )
  {
    if ( (v16 & 0x11) != 0 )
      v5 = 0x8000LL;
    else
      v5 = 260LL;
  }
  v18 = *a3 == 92;
  v19 = 0LL;
  v77 = v5;
  v78 = v5;
  v76 = 0LL;
  v80 = 0LL;
  v79 = 0;
  if ( v18 && a3[1] == 92 )
  {
    if ( a3[2] == 63 )
    {
      v45 = 5;
      v46 = L"\\UNC\\";
      v47 = a3 + 3;
      do
      {
        v48 = *v47++;
        if ( (unsigned int)(v48 - 65) <= 0x19 )
          v48 += 32;
        v49 = *v46++;
        if ( (unsigned int)(v49 - 65) <= 0x19 )
          v49 += 32;
        --v45;
      }
      while ( v45 && v48 && v48 == v49 );
      if ( v48 == v49 )
      {
        v19 = 8LL;
        v79 = 1;
      }
    }
    else
    {
      IsVolumeGUIDWorker = PathIsVolumeGUIDWorker(a3);
      v79 = !IsVolumeGUIDWorker;
      v19 = 2LL;
      if ( IsVolumeGUIDWorker )
        v19 = 0LL;
    }
    v16 = v74;
  }
  if ( v79 )
  {
    v20 = &a3[v19];
    if ( MayNeedExtendedLengthPrefix(v16) )
    {
      v80 = 6LL;
      v59 = StringCchCopyExW((STRSAFE_LPWSTR)v9, v5, L"\\\\?\\UNC\\", &v76, &v77);
    }
    else
    {
      v59 = StringCchCopyExW((STRSAFE_LPWSTR)v9, v5, L"\\\\", &v76, &v77);
    }
    v5 = v77;
    v10 = v59;
    v21 = v76;
    goto LABEL_104;
  }
  v76 = (unsigned __int16 *)v9;
  v20 = a3;
  v21 = (unsigned __int16 *)v9;
  if ( !wcsncmp(a3, L"\\\\?\\", 4uLL) )
  {
    if ( iswalpha(a3[4]) && a3[5] == 58 )
    {
      v20 = a3 + 4;
      goto LABEL_31;
    }
LABEL_104:
    v22 = v74;
    goto LABEL_33;
  }
  if ( !iswalpha(*a3) || a3[1] != 58 )
    goto LABEL_104;
LABEL_31:
  v22 = v74;
  if ( (v74 & 5) == 5 || (v74 & 0x10) != 0 )
  {
    v80 = 4LL;
    v53 = StringCchCopyExW((STRSAFE_LPWSTR)v9, v5, L"\\\\?\\", &v76, &v77);
    v5 = v77;
    v10 = v53;
    v21 = v76;
  }
LABEL_33:
  v23 = v22;
  v24 = v78;
  v25 = v23 & 5;
  v75 = v25;
  if ( v25 == 5 && v80 && v78 <= v80 + 260 )
  {
    v76 = (unsigned __int16 *)v9;
    v20 = a3;
    if ( v78 > 0x104 )
      v24 = 260LL;
    v78 = v24;
    v10 = 0;
    v77 = v24;
    v5 = v24;
    v80 = 0LL;
    v21 = (unsigned __int16 *)v9;
    if ( v24 - 1 > 0x7FFFFFFE )
      v10 = -2147024809;
    if ( v10 < 0 )
    {
      if ( v24 )
        *(_WORD *)v9 = 0;
    }
    else
    {
      v60 = v24;
      v61 = (_WORD *)v9;
      v10 = 0;
      if ( !v24 )
        goto LABEL_171;
      while ( 2147483646 - v24 + v60 )
      {
        v62 = *(_WORD *)((char *)v61 + (_QWORD)&pszBase - v9);
        if ( !v62 )
          break;
        *v61++ = v62;
        if ( !--v60 )
          goto LABEL_171;
      }
      if ( !v60 )
      {
LABEL_171:
        --v61;
        v10 = -2147024774;
      }
      *v61 = 0;
      v25 = 5;
    }
  }
  v26 = -1LL;
  if ( v10 >= 0 )
  {
    while ( 1 )
    {
      if ( !*v20 )
      {
LABEL_67:
        v25 = v75;
        v24 = v78;
        goto LABEL_68;
      }
      v27 = wcschr(v20, 0x5Cu);
      v28 = v27;
      if ( v27 )
      {
        v29 = v27 - v20;
        v26 = -1LL;
      }
      else
      {
        v26 = -1LL;
        v29 = -1LL;
        do
          ++v29;
        while ( v20[v29] );
      }
      if ( v29 > 0x100 && !v81 || v29 >= 0x8000 )
      {
        v10 = -2147024690;
        goto LABEL_67;
      }
      if ( v29 == 1 )
        break;
      if ( v29 != 2 )
      {
        if ( !v29 )
          v29 = *v20 == 92;
        goto LABEL_44;
      }
      if ( *v20 != 46 || v20[1] != 46 )
        goto LABEL_44;
      if ( (unsigned __int64)v21 <= v9 || PathCchIsRoot((PCWSTR)v9) )
      {
        if ( v28 )
        {
          v20 = v28 + 1;
          goto LABEL_57;
        }
      }
      else
      {
        if ( v9 >= (unsigned __int64)--v21 )
        {
LABEL_194:
          v21 = 0LL;
        }
        else
        {
          while ( *--v21 != 92 )
          {
            if ( v9 >= (unsigned __int64)v21 )
              goto LABEL_194;
          }
        }
        v5 = v78;
        v76 = v21;
        if ( v21 )
        {
          v5 = v78 - ((__int64)((__int64)v21 - v9) >> 1);
        }
        else
        {
          v21 = (unsigned __int16 *)v9;
          v76 = (unsigned __int16 *)v9;
        }
        v77 = v5;
        v10 = 0;
        if ( v5 - 1 > 0x7FFFFFFE )
          v10 = -2147024809;
        if ( v10 < 0 )
        {
          if ( v5 )
            *v21 = 0;
        }
        else
        {
          v55 = v5;
          v56 = v21;
          v10 = 0;
          if ( !v5 )
            goto LABEL_142;
          while ( 2147483646 - v5 + v55 )
          {
            v57 = *(unsigned __int16 *)((char *)v56 + (char *)&pszBase - (char *)v21);
            if ( !v57 )
              break;
            *v56++ = v57;
            if ( !--v55 )
              goto LABEL_142;
          }
          if ( !v55 )
          {
LABEL_142:
            --v56;
            v10 = -2147024774;
          }
          *v56 = 0;
        }
      }
      v20 += 2;
LABEL_57:
      v26 = -1LL;
      if ( v10 < 0 )
        goto LABEL_67;
    }
    if ( *v20 == 46 )
    {
      if ( v27 )
      {
        v20 = v27 + 1;
      }
      else
      {
        ++v20;
        if ( (unsigned __int64)v21 > v9 && !PathCchIsRoot((PCWSTR)v9) )
        {
          ++v5;
          v76 = --v21;
          v10 = 0;
          v77 = v5;
          if ( v5 - 1 > 0x7FFFFFFE )
            v10 = -2147024809;
          if ( v10 < 0 )
          {
            if ( v5 )
              *v21 = 0;
          }
          else
          {
            v63 = v5;
            v64 = v21;
            v10 = 0;
            if ( !v5 )
              goto LABEL_190;
            while ( 2147483646 - v5 + v63 )
            {
              v65 = *(unsigned __int16 *)((char *)v64 + (char *)&pszBase - (char *)v21);
              if ( !v65 )
                break;
              *v64++ = v65;
              if ( !--v63 )
                goto LABEL_190;
            }
            if ( !v63 )
            {
LABEL_190:
              --v64;
              v10 = -2147024774;
            }
            *v64 = 0;
          }
        }
      }
      goto LABEL_57;
    }
LABEL_44:
    v10 = 0;
    if ( v5 - 1 > 0x7FFFFFFE )
      v10 = -2147024809;
    if ( v10 < 0 )
    {
      if ( v5 )
        *v21 = 0;
    }
    else
    {
      v30 = v21;
      v31 = v5;
      v10 = 0;
      if ( v5 )
      {
        v32 = v5;
        v33 = v21;
        v10 = 0;
        v34 = 0LL;
        while ( v29 - v5 + v32 )
        {
          v35 = *(unsigned __int16 *)((char *)v33 + (char *)v20 - (char *)v21);
          if ( !v35 )
            break;
          *v33 = v35;
          ++v34;
          ++v33;
          if ( !--v32 )
          {
            --v33;
            v10 = -2147024774;
            --v34;
            break;
          }
        }
        *v33 = 0;
        v30 = &v21[v34];
        v31 = v5 - v34;
      }
      else if ( v29 && *v20 )
      {
        if ( !v21 )
        {
          v10 = -2147024809;
LABEL_56:
          v20 += v29;
          goto LABEL_57;
        }
        v10 = -2147024774;
      }
      v21 = v30;
      v76 = v30;
      v5 = v31;
      v77 = v31;
    }
    if ( v10 == -2147024774 && v29 == 1 && *v20 == 92 )
    {
      v66 = v20[1];
      if ( !v66 || v66 == 46 && !v20[2] )
      {
        v10 = 0;
        v26 = -1LL;
        goto LABEL_67;
      }
      if ( v5 == 1 && v66 == 46 && v20[2] == 46 )
      {
        *v21 = 0;
        v5 = 0LL;
        ++v21;
        v77 = 0LL;
        v76 = v21;
        v10 = 0;
      }
    }
    goto LABEL_56;
  }
LABEL_68:
  if ( (v74 & 0x20) != 0 && (unsigned __int64)v21 > v9 && *(v21 - 1) != 92 )
  {
    v67 = StringCchCopyNExW(v21, v5, L"\\", 1uLL, &v76, &v77, v73);
    v21 = v76;
    v25 = v75;
    v26 = -1LL;
    v10 = v67;
  }
  if ( v10 < 0 )
  {
    if ( v24 - 1 > 0x7FFFFFFE )
    {
      if ( v24 )
        *(_WORD *)v9 = 0;
    }
    else
    {
      v68 = v24;
      v69 = (char *)&pszBase - v9;
      do
      {
        if ( !(v68 + 2147483646 - v24) )
          break;
        v70 = *(_WORD *)&v69[v9];
        if ( !v70 )
          break;
        *(_WORD *)v9 = v70;
        v9 += 2LL;
        --v68;
      }
      while ( v68 );
      v71 = (_WORD *)(v9 - 2);
      if ( v68 )
        v71 = (_WORD *)v9;
      *v71 = 0;
    }
    if ( v10 != -2147024774 )
      return (unsigned int)v10;
    if ( (v74 & 1) != 0 )
    {
      if ( v24 == 0x8000 )
        return (unsigned int)-2147024690;
    }
    else if ( v24 == 260 )
    {
      return (unsigned int)-2147024690;
    }
    return (unsigned int)v10;
  }
  if ( (v74 & 0x18) == 0 )
  {
    if ( (unsigned __int64)v21 > v9 )
    {
      v36 = v21 - 1;
      if ( *v36 == 46 )
      {
        while ( v36 != (unsigned __int16 *)v9 )
        {
          v72 = v36 - 1;
          if ( *(v36 - 1) != 42 )
          {
            *v36-- = 0;
            if ( *v72 == 46 )
              continue;
          }
          goto LABEL_73;
        }
        *v36 = 0;
      }
    }
LABEL_73:
    v37 = -1LL;
    do
      v18 = *(_WORD *)(v9 + 2 * v37++ + 2) == 0;
    while ( !v18 );
    v38 = v9 + 2 * v37;
    if ( v38 >= v9 + 14 )
    {
      v39 = 7;
      v40 = L"::$DATA";
      v41 = (unsigned __int16 *)(v38 - 14);
      while ( 1 )
      {
        v42 = *v41++;
        if ( (unsigned int)(v42 - 65) <= 0x19 )
          v42 += 32;
        v43 = *v40++;
        if ( (unsigned int)(v43 - 65) <= 0x19 )
          v43 += 32;
        if ( !--v39 || !v42 )
          break;
        if ( v42 != v43 )
          goto LABEL_84;
      }
      if ( v42 == v43 )
        *(_WORD *)(v38 - 14) = 0;
LABEL_84:
      v26 = -1LL;
    }
    v25 = v75;
  }
  if ( v80 && v25 == 5 )
  {
    do
      ++v26;
    while ( *(_WORD *)(v9 + 2 * v80 + 2 * v26) );
    if ( v26 < 0x104 )
    {
      if ( v79 )
      {
        v50 = (char *)(v9 + 16);
        v51 = v24 - 2;
        v52 = (char *)(v9 + 4);
      }
      else
      {
        v50 = (char *)(v9 + 8);
        v51 = v24;
        v52 = (char *)v9;
      }
      StringCchCopyW(v52, v51, v50);
    }
  }
  if ( v24 > 1 && !*(_WORD *)v9 )
    *(_DWORD *)v9 = 92;
  if ( v24 > 3 && *(_WORD *)(v9 + 2) == 58 && !*(_WORD *)(v9 + 4) )
    *(_DWORD *)(v9 + 4) = 92;
  return 0LL;
}
