/*
 * XREFs of lstrcmpW @ 0x180036250
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18002AFC0 (IsMinwinVersion.c)
 *     IsTransientLcid @ 0x18002BE7C (IsTransientLcid.c)
 *     QueryRegDefaultSortingVersion @ 0x18002C9B8 (QueryRegDefaultSortingVersion.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     GetInvariantSort @ 0x180038B60 (GetInvariantSort.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     IsDefaultVersion @ 0x18006C0A0 (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall lstrcmpW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  const WCHAR *v5; // r14
  HANDLE LocHashNode; // rax
  __int64 v7; // rdx
  const wchar_t *v8; // rdi
  int v9; // esi
  __int64 *v10; // rax
  __int128 v11; // xmm1
  __int64 v12; // rax
  __int16 v13; // r8
  const wchar_t *v14; // rax
  int i; // r9d
  __int16 v16; // dx
  __int64 v17; // r11
  int v18; // r10d
  unsigned __int16 *v19; // r9
  const wchar_t *v20; // r8
  wchar_t v21; // cx
  unsigned __int16 v22; // dx
  int v23; // eax
  __int64 SortHashNode; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  int RegDefaultSortingVersion; // eax
  int v31; // edx
  int v32; // ecx
  int v33; // r10d
  const wchar_t *v34; // r9
  const wchar_t *v35; // r8
  wchar_t v36; // cx
  wchar_t v37; // dx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 SystemLocaleHashNode; // rax
  unsigned int v41; // ecx
  __int64 v42; // rax
  char *v43; // rbp
  WCHAR v44; // ax
  _QWORD v45[5]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v46; // [rsp+78h] [rbp-50h]
  __int128 v47; // [rsp+80h] [rbp-48h]

  v5 = lpString1;
  LocHashNode = GetCurrentNlsCache((__int64)lpString1, (__int64)lpString2, v2, v3)[2];
  if ( !LocHashNode
    && (LocHashNode = (HANDLE)GetLocHashNode(1024LL, 0LL)) == 0LL
    && (!IsTransientLcid(1024) || (LocHashNode = GetCurrentNlsCache(v27, v26, v28, v29)[2]) == 0LL)
    || (v8 = (const wchar_t *)*((_QWORD *)LocHashNode + 3)) == 0LL )
  {
    SetLastError_0(0x57u);
    v9 = 0;
    goto LABEL_35;
  }
  v9 = 0;
  v46 = 0LL;
  if ( !g_definedDefaultSortVersion )
  {
    v45[0] = 32LL;
    memset(&v45[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v45);
      v31 = HIDWORD(v45[0]);
      if ( !RegDefaultSortingVersion )
        v31 = 256;
      HIDWORD(v45[0]) = v31;
      dword_18023129C = v31 | 0xFF;
      dword_1802312A0 = v31 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  if ( (unsigned int)g_defaultSortVersion < 0x20 )
    v10 = &NLS_GUID_NULL;
  else
    v10 = &qword_1802312A8;
  v11 = *(_OWORD *)v10;
  v12 = *v10 - NLS_GUID_NULL;
  v47 = v11;
  if ( !v12 )
    v12 = *((_QWORD *)&v47 + 1);
  if ( v12 )
  {
    v32 = dword_18023129C;
    v8 = 0LL;
    if ( (unsigned int)(dword_18023129C - 393728) <= 0xFEF9FDFF )
      goto LABEL_73;
    if ( !(unsigned int)IsMinwinVersion((__int64)&g_defaultSortVersion, v7) )
    {
      SetLastError_0(0x57u);
LABEL_51:
      SetLastError_0(0x57u);
      goto LABEL_35;
    }
LABEL_72:
    v32 = dword_18023129C;
LABEL_73:
    v17 = g_pSortGuidHash[((unsigned __int8)qword_1802312A8 ^ BYTE1(v32)) & 0x7F];
    if ( v17 )
    {
      v41 = v32 & 0xFFFFFF00;
      do
      {
        if ( v41 == (*(_DWORD *)(v17 + 216) & 0xFFFFFF00) )
        {
          v42 = qword_1802312A8 - *(_QWORD *)(v17 + 200);
          if ( qword_1802312A8 == *(_QWORD *)(v17 + 200) )
            v42 = qword_1802312B0 - *(_QWORD *)(v17 + 208);
          if ( !v42 )
            break;
        }
        v17 = *(_QWORD *)(v17 + 192);
      }
      while ( v17 );
      goto LABEL_28;
    }
LABEL_31:
    SortHashNode = MakeSortHashNode(v8, (__int64)&g_defaultSortVersion, 0LL);
LABEL_32:
    v17 = SortHashNode;
    goto LABEL_33;
  }
  if ( !*v8 )
  {
    if ( (unsigned int)IsDefaultVersion(&g_defaultSortVersion) )
    {
      SortHashNode = GetInvariantSort();
      goto LABEL_32;
    }
LABEL_11:
    if ( v8 )
    {
      v13 = 12;
      v14 = v8;
      for ( i = 10; *v14; v13 = (2 * v13) ^ v16 )
      {
        if ( !i )
          break;
        v16 = *v14++ & 0xDF;
        --i;
      }
      v17 = g_pSortHash[((BYTE1(dword_18023129C) ^ (unsigned __int8)v13)
                       + ((unsigned __int16)(((unsigned int)dword_18023129C >> 8) ^ v13) >> 8)) & 0x7F];
      if ( v17 )
      {
        do
        {
          if ( (dword_18023129C & 0xFFFFFF00) == (*(_DWORD *)(v17 + 216) & 0xFFFFFF00) )
          {
            v18 = 85;
            v19 = (unsigned __int16 *)(v17 + 16);
            v20 = v8;
            do
            {
              v21 = *v20;
              if ( !*v20 )
                break;
              v22 = *v19;
              if ( !*v19 )
                break;
              if ( (unsigned __int16)(v21 - 65) <= 0x19u )
                v21 |= 0x20u;
              if ( (unsigned __int16)(v22 - 65) <= 0x19u )
                v22 |= 0x20u;
              if ( v21 != v22 )
                goto LABEL_70;
              --v18;
              ++v20;
              ++v19;
            }
            while ( v18 > 0 );
            if ( !*v20 && !*v19 )
              break;
          }
LABEL_70:
          v17 = *(_QWORD *)(v17 + 8);
        }
        while ( v17 );
LABEL_28:
        if ( v17 )
          goto LABEL_29;
        goto LABEL_31;
      }
      goto LABEL_31;
    }
    goto LABEL_72;
  }
  if ( *v8 != 33 )
    goto LABEL_11;
  v33 = 85;
  v34 = L"!x-sys-default-locale";
  v35 = v8;
  do
  {
    v36 = *v35;
    if ( !*v35 )
      break;
    v37 = *v34;
    if ( !*v34 )
      break;
    if ( (unsigned __int16)(v36 - 65) <= 0x19u )
      v36 |= 0x20u;
    if ( (unsigned __int16)(v37 - 65) <= 0x19u )
      v37 |= 0x20u;
    if ( v36 != v37 )
      goto LABEL_11;
    --v33;
    ++v35;
    ++v34;
  }
  while ( v33 > 0 );
  if ( *v35 || *v34 )
    goto LABEL_11;
  if ( !(unsigned int)IsDefaultVersion(&g_defaultSortVersion) )
  {
    v8 = *(const wchar_t **)(GetSystemLocaleHashNode() + 24);
    goto LABEL_11;
  }
  v17 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_29;
  DefaultSortVersion(v39, v38);
  SystemLocaleHashNode = GetSystemLocaleHashNode();
  g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
  v17 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    SortHashNode = GetInvariantSort();
    g_pSystemDefaultSort = SortHashNode;
    goto LABEL_32;
  }
LABEL_33:
  if ( !v17 )
    goto LABEL_51;
LABEL_29:
  v23 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR *, __int64, LPCWSTR, int, _QWORD, __int64))(v17 + 240))(
          v17,
          0x8000000LL,
          v5,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          v46);
  if ( v23 )
    return v23 - 2;
LABEL_35:
  v23 = CompareStringW(0x800u, 0, v5, -1, lpString2, -1);
  if ( v23 )
    return v23 - 2;
  if ( !v5 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v43 = (char *)((char *)lpString2 - (char *)v5);
  while ( 1 )
  {
    v44 = *v5;
    if ( *v5 != *(_WORD *)&v43[(_QWORD)v5] )
      break;
    ++v5;
    if ( !v44 )
      return v9;
  }
  return v44 < *(_WORD *)&v43[(_QWORD)v5] ? -1 : 1;
}
