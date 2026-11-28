/*
 * XREFs of CompareStringW @ 0x18002A640
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x180004ACC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     lstrcmpW @ 0x180028D20 (lstrcmpW.c)
 *     StrStrIW @ 0x180029D10 (StrStrIW.c)
 *     lstrcmpiW @ 0x18002A390 (lstrcmpiW.c)
 *     StrStrW @ 0x180033D50 (StrStrW.c)
 *     StrIsIntlEqualW @ 0x18005F790 (StrIsIntlEqualW.c)
 *     StrCmpNIW @ 0x180068070 (StrCmpNIW.c)
 *     StrCmpLogicalW @ 0x18006A350 (StrCmpLogicalW.c)
 *     VerpQueryValue16 @ 0x1800AB520 (VerpQueryValue16.c)
 *     QsortStringcompareFunc @ 0x1800B8FA0 (QsortStringcompareFunc.c)
 * Callees:
 *     MakeSortHashNode @ 0x1800213D4 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x1800214D4 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18002B3B0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     FindSortHashNode @ 0x18002B400 (FindSortHashNode.c)
 *     GetLocHashNode @ 0x18002B750 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     IsTransientLcid @ 0x180069A4C (IsTransientLcid.c)
 *     IsDefaultVersion @ 0x180071E9C (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     GetInvariantSort @ 0x1800C0AC8 (GetInvariantSort.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CompareStringW(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  __int64 SystemLocaleHashNode; // rax
  const wchar_t *v11; // rsi
  int v12; // ebx
  __int64 v13; // r14
  _DWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbp
  __int64 *v18; // rax
  __int128 v19; // xmm1
  PVOID v20; // rax
  int v21; // edi
  PVOID SortNode; // rax
  __int64 v24; // rcx
  __int64 v26; // rcx
  int v27; // r10d
  const wchar_t *v28; // r9
  const wchar_t *v29; // r8
  wchar_t v30; // cx
  wchar_t v31; // dx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // rcx
  __int64 v36; // rax
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-138h] BYREF
  PCNZWCH v38; // [rsp+60h] [rbp-128h]
  PVOID Context[3]; // [rsp+68h] [rbp-120h] BYREF
  char v40; // [rsp+80h] [rbp-108h] BYREF

  v38 = lpString2;
  if ( Locale == 127 )
  {
    SystemLocaleHashNode = gpInvLocHashN;
    goto LABEL_3;
  }
  if ( Locale <= 0xC00 )
  {
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(Locale) + 16);
      goto LABEL_3;
    }
    if ( Locale == 2048 )
    {
      SystemLocaleHashNode = GetSystemLocaleHashNode(Locale);
      goto LABEL_3;
    }
LABEL_26:
    if ( Locale != *(_DWORD *)GetSystemLocaleHashNode(*(_QWORD *)&Locale) )
      goto LABEL_30;
    SystemLocaleHashNode = GetSystemLocaleHashNode(v24);
LABEL_3:
    if ( SystemLocaleHashNode )
      goto LABEL_4;
LABEL_30:
    SystemLocaleHashNode = GetLocHashNode(Locale, 0LL);
    if ( !SystemLocaleHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(Locale) )
        goto LABEL_42;
      SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v26) + 16);
      if ( !SystemLocaleHashNode )
        goto LABEL_42;
    }
    goto LABEL_4;
  }
  if ( Locale == 4096 )
  {
    SystemLocaleHashNode = gpOneCustomHashNode;
    if ( gpOneCustomHashNode )
      goto LABEL_4;
  }
  else if ( Locale != 5120 )
  {
    goto LABEL_26;
  }
  LocaleName.Buffer = (PWCH)&v40;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0 )
    goto LABEL_26;
  SystemLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer);
  if ( !SystemLocaleHashNode )
    goto LABEL_26;
LABEL_4:
  v11 = *(const wchar_t **)(SystemLocaleHashNode + 24);
  if ( v11 )
  {
    v12 = 0;
    v13 = 0LL;
    *(_QWORD *)&LocaleName.Length = 0LL;
    v14 = (_DWORD *)DefaultSortVersion(*(_QWORD *)&Locale, *(_QWORD *)&dwCmpFlags);
    v17 = (__int64)v14;
    if ( *v14 < 0x20u )
      v18 = &NLS_GUID_NULL;
    else
      v18 = (__int64 *)(v14 + 4);
    v19 = *(_OWORD *)v18;
    v20 = (PVOID)(*v18 - NLS_GUID_NULL);
    *(_OWORD *)Context = v19;
    if ( !v20 )
      v20 = Context[1];
    if ( v20 )
    {
      v11 = 0LL;
      if ( (unsigned int)(*(_DWORD *)(v17 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v17, v15) )
      {
        SetLastError_0(0x57u);
        goto LABEL_47;
      }
    }
    else if ( *v11 )
    {
      if ( *v11 == 33 )
      {
        v27 = 85;
        v28 = L"!x-sys-default-locale";
        v29 = v11;
        do
        {
          v30 = *v29;
          if ( !*v29 )
            break;
          v31 = *v28;
          if ( !*v28 )
            break;
          if ( (unsigned __int16)(v30 - 65) <= 0x19u )
            v30 |= 0x20u;
          if ( (unsigned __int16)(v31 - 65) <= 0x19u )
            v31 |= 0x20u;
          if ( v30 != v31 )
            goto LABEL_16;
          --v27;
          ++v29;
          ++v28;
        }
        while ( v27 > 0 );
        if ( !*v29 && !*v28 )
        {
          if ( (unsigned int)IsDefaultVersion(v17) )
          {
            SortNode = (PVOID)g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
              return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode
                      + 30))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v38,
                       cchCount2,
                       0LL,
                       v13);
            v34 = DefaultSortVersion(v33, v32);
            v36 = GetSystemLocaleHashNode(v35);
            SortNode = GetSortNode(*(_QWORD *)(v36 + 24), v34, 0LL);
            g_pSystemDefaultSort = (__int64)SortNode;
            if ( SortNode )
              return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode
                      + 30))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v38,
                       cchCount2,
                       0LL,
                       v13);
            SortNode = (PVOID)GetInvariantSort();
            g_pSystemDefaultSort = (__int64)SortNode;
LABEL_19:
            if ( SortNode )
              return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode
                      + 30))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v38,
                       cchCount2,
                       0LL,
                       v13);
LABEL_47:
            SetLastError_0(0x57u);
            return v12;
          }
          v11 = *(const wchar_t **)(GetSystemLocaleHashNode(v33) + 24);
        }
      }
    }
    else
    {
      v21 = *(_DWORD *)(v17 + 4);
      if ( ((v21 ^ *(_DWORD *)(DefaultSortVersion(v16, v15) + 4)) & 0xFFFFFF00) == 0 )
      {
        SortNode = (PVOID)g_pInvariantSort;
        Context[0] = (PVOID)g_pInvariantSort;
        if ( g_pInvariantSort )
          return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode + 30))(
                   SortNode,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v38,
                   cchCount2,
                   0LL,
                   v13);
        RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, Context);
        SortNode = Context[0];
        goto LABEL_19;
      }
    }
LABEL_16:
    SortNode = (PVOID)FindSortHashNode(v11, v17, 0LL);
    if ( !SortNode )
      SortNode = (PVOID)MakeSortHashNode(v11, v17, 0LL);
    v13 = *(_QWORD *)&LocaleName.Length;
    goto LABEL_19;
  }
LABEL_42:
  SetLastError_0(0x57u);
  return 0;
}
