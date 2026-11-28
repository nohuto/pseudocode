/*
 * XREFs of ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180044320
 * Callers:
 *     PathCchCanonicalizeEx @ 0x180043C30 (PathCchCanonicalizeEx.c)
 *     PathCchCombineEx @ 0x180043EC0 (PathCchCombineEx.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180069328 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCanonicalizeW @ 0x180076E50 (PathCanonicalizeW.c)
 *     PathCchCanonicalize @ 0x180077B50 (PathCchCanonicalize.c)
 * Callees:
 *     GetModuleHandleW @ 0x18000E3E0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x18002B470 (GetProcAddress.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180047440 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathCchIsRoot @ 0x18004AD40 (PathCchIsRoot.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800605C4 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     ?MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z @ 0x1800B3BBC (-MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800B3BD0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall PathCchCanonicalizeEx(
        unsigned __int64 pszDest,
        unsigned __int64 a2,
        const unsigned __int16 *a3,
        enum PATHCCH_OPTIONS a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rsi
  __int64 v7; // rdx
  unsigned __int64 v9; // r13
  int v10; // r14d
  __int64 v11; // r8
  unsigned __int64 v12; // r8
  _WORD *v13; // r9
  __int16 v14; // ax
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  enum PATHCCH_OPTIONS v16; // ecx
  unsigned __int64 v17; // rax
  bool v18; // zf
  __int64 v19; // rdx
  const unsigned __int16 *v20; // r15
  unsigned __int16 *v21; // r12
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
  unsigned __int16 *v32; // rdx
  __int64 v33; // r8
  unsigned __int16 v34; // cx
  unsigned __int16 *v35; // r12
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  int v38; // r11d
  const wchar_t *v39; // r9
  unsigned __int16 *v40; // r10
  int v41; // ecx
  int v42; // r8d
  int v43; // ecx
  int v45; // ebx
  const wchar_t *v46; // r10
  const unsigned __int16 *v47; // r11
  int v48; // ecx
  int v49; // r8d
  int v50; // ecx
  int v51; // r9d
  const unsigned __int16 *v52; // r8
  unsigned __int64 v53; // rdx
  unsigned __int16 *v54; // rcx
  int v55; // eax
  HMODULE ModuleHandleW; // rax
  unsigned __int64 v57; // rdx
  unsigned __int16 *v58; // rcx
  unsigned __int16 v59; // ax
  bool IsVolumeGUIDWorker; // al
  int v61; // eax
  unsigned __int64 v62; // rdx
  _WORD *v63; // rcx
  __int16 v64; // ax
  unsigned __int64 v65; // rdx
  unsigned __int16 *v66; // rcx
  unsigned __int16 v67; // ax
  unsigned __int16 v68; // ax
  int v69; // eax
  unsigned __int64 v70; // rcx
  char *v71; // r10
  __int16 v72; // ax
  _WORD *v73; // rax
  unsigned __int16 *v74; // rax
  unsigned int v75; // [rsp+28h] [rbp-31h]
  unsigned int v76; // [rsp+30h] [rbp-29h]
  enum PATHCCH_OPTIONS v77; // [rsp+40h] [rbp-19h]
  int v78; // [rsp+44h] [rbp-15h]
  unsigned __int16 *v79; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int64 v80; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int64 v81; // [rsp+58h] [rbp-1h]
  int v82; // [rsp+60h] [rbp+7h]
  __int64 v83; // [rsp+68h] [rbp+Fh]
  int v84; // [rsp+70h] [rbp+17h]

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
      goto LABEL_148;
    pszDest = 2147483646 - v5;
    v7 = (__int64)&word_18017DD84 - v9;
    while ( pszDest + v12 )
    {
      v14 = *(_WORD *)((char *)v13 + v7);
      if ( !v14 )
        break;
      *v13++ = v14;
      if ( !--v12 )
        goto LABEL_148;
    }
    if ( !v12 )
    {
LABEL_148:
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
  v77 = v16;
  v84 = v16 & 0x11;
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
  v80 = v5;
  v81 = v5;
  v79 = 0LL;
  v83 = 0LL;
  v82 = 0;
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
        ++v46;
        v49 = v48 + 32;
        if ( (unsigned int)(v48 - 65) > 0x19 )
          v49 = v48;
        v50 = *(v46 - 1);
        v51 = v50 + 32;
        if ( (unsigned int)(v50 - 65) > 0x19 )
          v51 = *(v46 - 1);
        --v45;
      }
      while ( v45 && v49 && v49 == v51 );
      if ( v49 == v51 )
      {
        v19 = 8LL;
        v82 = 1;
      }
    }
    else
    {
      IsVolumeGUIDWorker = PathIsVolumeGUIDWorker(a3);
      v82 = !IsVolumeGUIDWorker;
      v19 = 2 * !IsVolumeGUIDWorker;
    }
    v16 = v77;
  }
  if ( v82 )
  {
    v20 = &a3[v19];
    if ( MayNeedExtendedLengthPrefix(v16) )
    {
      v83 = 6LL;
      v61 = StringCchCopyExW((STRSAFE_LPWSTR)v9, v5, L"\\\\?\\UNC\\", &v79, &v80, v75);
    }
    else
    {
      v61 = StringCchCopyExW((STRSAFE_LPWSTR)v9, v5, L"\\\\", &v79, &v80, v75);
    }
    v5 = v80;
    v10 = v61;
    v21 = v79;
    goto LABEL_105;
  }
  v79 = (unsigned __int16 *)v9;
  v20 = a3;
  v21 = (unsigned __int16 *)v9;
  if ( !wcsncmp(a3, L"\\\\?\\", 4uLL) )
  {
    if ( iswalpha(a3[4]) && a3[5] == 58 )
    {
      v20 = a3 + 4;
      goto LABEL_31;
    }
LABEL_105:
    v22 = v77;
    goto LABEL_33;
  }
  if ( !iswalpha(*a3) || a3[1] != 58 )
    goto LABEL_105;
LABEL_31:
  v22 = v77;
  if ( (v77 & 5) == 5 || (v77 & 0x10) != 0 )
  {
    v83 = 4LL;
    v55 = StringCchCopyExW((STRSAFE_LPWSTR)v9, v5, L"\\\\?\\", &v79, &v80, v75);
    v5 = v80;
    v10 = v55;
    v21 = v79;
  }
LABEL_33:
  v23 = v22;
  v24 = v81;
  v25 = v23 & 5;
  v78 = v25;
  if ( v25 == 5 && v83 && v81 <= v83 + 260 )
  {
    v79 = (unsigned __int16 *)v9;
    v20 = a3;
    if ( v81 > 0x104 )
      v24 = 260LL;
    v81 = v24;
    v10 = 0;
    v80 = v24;
    v5 = v24;
    v83 = 0LL;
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
      v62 = v24;
      v63 = (_WORD *)v9;
      v10 = 0;
      if ( !v24 )
        goto LABEL_170;
      while ( 2147483646 - v24 + v62 )
      {
        v64 = *(_WORD *)((char *)v63 + (_QWORD)&word_18017DD84 - v9);
        if ( !v64 )
          break;
        *v63++ = v64;
        if ( !--v62 )
          goto LABEL_170;
      }
      if ( !v62 )
      {
LABEL_170:
        --v63;
        v10 = -2147024774;
      }
      *v63 = 0;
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
LABEL_68:
        v25 = v78;
        v24 = v81;
        v26 = -1LL;
        goto LABEL_69;
      }
      v27 = wcschr(v20, 0x5Cu);
      v28 = v27;
      if ( v27 )
      {
        v29 = v27 - v20;
      }
      else
      {
        v29 = -1LL;
        do
          ++v29;
        while ( v20[v29] );
      }
      if ( v29 > 0x100 && !v84 || v29 >= 0x8000 )
      {
        v10 = -2147024690;
        goto LABEL_68;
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
          goto LABEL_58;
        }
      }
      else
      {
        if ( v9 >= (unsigned __int64)--v21 )
        {
LABEL_193:
          v21 = 0LL;
        }
        else
        {
          while ( *--v21 != 92 )
          {
            if ( v9 >= (unsigned __int64)v21 )
              goto LABEL_193;
          }
        }
        v5 = v81;
        v79 = v21;
        if ( v21 )
        {
          v5 = v81 - ((__int64)((__int64)v21 - v9) >> 1);
        }
        else
        {
          v21 = (unsigned __int16 *)v9;
          v79 = (unsigned __int16 *)v9;
        }
        v80 = v5;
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
          v57 = v5;
          v58 = v21;
          v10 = 0;
          if ( !v5 )
            goto LABEL_143;
          while ( 2147483646 - v5 + v57 )
          {
            v59 = *(unsigned __int16 *)((char *)v58 + (char *)&word_18017DD84 - (char *)v21);
            if ( !v59 )
              break;
            *v58++ = v59;
            if ( !--v57 )
              goto LABEL_143;
          }
          if ( !v57 )
          {
LABEL_143:
            --v58;
            v10 = -2147024774;
          }
          *v58 = 0;
        }
      }
      v20 += 2;
LABEL_58:
      if ( v10 < 0 )
        goto LABEL_68;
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
          v79 = --v21;
          v10 = 0;
          v80 = v5;
          if ( v5 - 1 > 0x7FFFFFFE )
            v10 = -2147024809;
          if ( v10 < 0 )
          {
            if ( v5 )
              *v21 = 0;
          }
          else
          {
            v65 = v5;
            v66 = v21;
            v10 = 0;
            if ( !v5 )
              goto LABEL_189;
            while ( 2147483646 - v5 + v65 )
            {
              v67 = *(unsigned __int16 *)((char *)v66 + (char *)&word_18017DD84 - (char *)v21);
              if ( !v67 )
                break;
              *v66++ = v67;
              if ( !--v65 )
                goto LABEL_189;
            }
            if ( !v65 )
            {
LABEL_189:
              --v66;
              v10 = -2147024774;
            }
            *v66 = 0;
          }
        }
      }
      goto LABEL_58;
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
        v32 = v21;
        v10 = 0;
        v33 = 0LL;
        while ( v29 - v5 + v31 )
        {
          v34 = *(unsigned __int16 *)((char *)v32 + (char *)v20 - (char *)v21);
          if ( !v34 )
            break;
          *v32 = v34;
          ++v33;
          ++v32;
          if ( !--v31 )
            goto LABEL_204;
        }
        if ( v31 )
          goto LABEL_54;
LABEL_204:
        --v32;
        v10 = -2147024774;
        --v33;
LABEL_54:
        *v32 = 0;
        v31 = v5 - v33;
        v30 = &v21[v33];
      }
      else if ( v29 && *v20 )
      {
        if ( !v21 )
        {
          v10 = -2147024809;
LABEL_57:
          v20 += v29;
          goto LABEL_58;
        }
        v10 = -2147024774;
      }
      v21 = v30;
      v79 = v30;
      v5 = v31;
      v80 = v31;
    }
    if ( v10 == -2147024774 && v29 == 1 && *v20 == 92 )
    {
      v68 = v20[1];
      if ( !v68 || v68 == 46 && !v20[2] )
      {
        v10 = 0;
        goto LABEL_68;
      }
      if ( v5 == 1 && v68 == 46 && v20[2] == 46 )
      {
        *v21 = 0;
        v5 = 0LL;
        ++v21;
        v80 = 0LL;
        v79 = v21;
        v10 = 0;
      }
    }
    goto LABEL_57;
  }
LABEL_69:
  if ( (v77 & 0x20) != 0 && (unsigned __int64)v21 > v9 && *(v21 - 1) != 92 )
  {
    v69 = StringCchCopyNExW(v21, v5, L"\\", 1uLL, &v79, &v80, v76);
    v21 = v79;
    v25 = v78;
    v26 = -1LL;
    v10 = v69;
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
      v70 = v24;
      v71 = (char *)&word_18017DD84 - v9;
      do
      {
        if ( !(2147483646 - v24 + v70) )
          break;
        v72 = *(_WORD *)&v71[v9];
        if ( !v72 )
          break;
        *(_WORD *)v9 = v72;
        v9 += 2LL;
        --v70;
      }
      while ( v70 );
      v73 = (_WORD *)(v9 - 2);
      if ( v70 )
        v73 = (_WORD *)v9;
      *v73 = 0;
    }
    if ( v10 != -2147024774 )
      return (unsigned int)v10;
    if ( (v77 & 1) != 0 )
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
  if ( (v77 & 0x18) == 0 )
  {
    if ( (unsigned __int64)v21 > v9 )
    {
      v35 = v21 - 1;
      if ( *v35 == 46 )
      {
        while ( v35 != (unsigned __int16 *)v9 )
        {
          v74 = v35 - 1;
          if ( *(v35 - 1) != 42 )
          {
            *v35-- = 0;
            if ( *v74 == 46 )
              continue;
          }
          goto LABEL_74;
        }
        *v35 = 0;
      }
    }
LABEL_74:
    v36 = -1LL;
    do
      v18 = *(_WORD *)(v9 + 2 * v36++ + 2) == 0;
    while ( !v18 );
    v37 = v9 + 2 * v36;
    if ( v37 >= v9 + 14 )
    {
      v38 = 7;
      v39 = L"::$DATA";
      v40 = (unsigned __int16 *)(v37 - 14);
      while ( 1 )
      {
        v41 = *v40++;
        ++v39;
        v42 = v41 + 32;
        if ( (unsigned int)(v41 - 65) > 0x19 )
          v42 = v41;
        v43 = *(v39 - 1);
        if ( (unsigned int)(v43 - 65) <= 0x19 )
          v43 += 32;
        if ( !--v38 || !v42 )
          break;
        if ( v42 != v43 )
        {
          v25 = v78;
          goto LABEL_86;
        }
      }
      v18 = v42 == v43;
      v25 = v78;
      if ( v18 )
        *(_WORD *)(v37 - 14) = 0;
    }
LABEL_86:
    v26 = -1LL;
  }
  if ( v83 && v25 == 5 )
  {
    do
      ++v26;
    while ( *(_WORD *)(v9 + 2 * v83 + 2 * v26) );
    if ( v26 < 0x104 )
    {
      if ( v82 )
      {
        v52 = (const unsigned __int16 *)(v9 + 16);
        v53 = v24 - 2;
        v54 = (unsigned __int16 *)(v9 + 4);
      }
      else
      {
        v52 = (const unsigned __int16 *)(v9 + 8);
        v53 = v24;
        v54 = (unsigned __int16 *)v9;
      }
      StringCchCopyW(v54, v53, v52);
    }
  }
  if ( v24 > 1 && !*(_WORD *)v9 )
    *(_DWORD *)v9 = 92;
  if ( v24 > 3 && *(_WORD *)(v9 + 2) == 58 && !*(_WORD *)(v9 + 4) )
    *(_DWORD *)(v9 + 4) = 92;
  return 0LL;
}
