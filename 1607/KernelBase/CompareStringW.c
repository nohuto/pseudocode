/*
 * XREFs of CompareStringW @ 0x180037E90
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800062D8 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     lstrcmpW @ 0x180036C40 (lstrcmpW.c)
 *     StrStrIW @ 0x180037C70 (StrStrIW.c)
 *     lstrcmpiW @ 0x1800380E0 (lstrcmpiW.c)
 *     StrIsIntlEqualW @ 0x18005DE70 (StrIsIntlEqualW.c)
 *     StrCmpLogicalW @ 0x180069830 (StrCmpLogicalW.c)
 *     VerpQueryValue16 @ 0x180099D38 (VerpQueryValue16.c)
 *     QsortStringcompareFunc @ 0x1800A69C0 (QsortStringcompareFunc.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     IsTransientLcid @ 0x18001E82C (IsTransientLcid.c)
 *     MakeSortHashNode @ 0x18001F660 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001F748 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18001F77C (IsDefaultVersion.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 *     GetInvariantSort @ 0x180035D5C (GetInvariantSort.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038E40 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     FindSortHashNode @ 0x180038E90 (FindSortHashNode.c)
 *     GetLocHashNode @ 0x180039208 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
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
  unsigned __int16 *v11; // rsi
  int v12; // edi
  __int64 v13; // r14
  _DWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbp
  __int64 *v18; // rax
  __int128 v19; // xmm0
  __int64 v20; // rax
  PVOID v21; // rax
  int v22; // ebx
  PVOID SortNode; // rax
  __int64 v25; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rax
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-138h] BYREF
  PCNZWCH v35; // [rsp+60h] [rbp-128h]
  PVOID Context[3]; // [rsp+68h] [rbp-120h] BYREF
  char v37; // [rsp+80h] [rbp-108h] BYREF

  v35 = lpString2;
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
    SystemLocaleHashNode = GetSystemLocaleHashNode(v25);
LABEL_3:
    if ( SystemLocaleHashNode )
      goto LABEL_4;
LABEL_30:
    SystemLocaleHashNode = GetLocHashNode(Locale, 0LL);
    if ( !SystemLocaleHashNode )
    {
      if ( !IsTransientLcid(Locale) )
        goto LABEL_42;
      SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v27) + 16);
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
  LocaleName.Buffer = (PWCH)&v37;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0 )
    goto LABEL_26;
  SystemLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer);
  if ( !SystemLocaleHashNode )
    goto LABEL_26;
LABEL_4:
  v11 = *(unsigned __int16 **)(SystemLocaleHashNode + 24);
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
    v20 = *v18;
    *(_OWORD *)Context = v19;
    v21 = (PVOID)(v20 - NLS_GUID_NULL);
    if ( !v21 )
      v21 = Context[1];
    if ( v21 )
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
      if ( *v11 == 33 && !(unsigned int)NlsCompareInvariantNoCase(v11, L"!x-sys-default-locale", 85) )
      {
        if ( (unsigned int)IsDefaultVersion(v17, v28) )
        {
          SortNode = (PVOID)g_pSystemDefaultSort;
          if ( g_pSystemDefaultSort )
            return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode
                    + 30))(
                     SortNode,
                     dwCmpFlags ^ 0x8000000,
                     lpString1,
                     (unsigned int)cchCount1,
                     v35,
                     cchCount2,
                     0LL,
                     v13);
          v31 = DefaultSortVersion(v30, v29);
          v33 = GetSystemLocaleHashNode(v32);
          SortNode = GetSortNode(*(wchar_t **)(v33 + 24), v31, 0LL);
          g_pSystemDefaultSort = (__int64)SortNode;
          if ( SortNode )
            return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode
                    + 30))(
                     SortNode,
                     dwCmpFlags ^ 0x8000000,
                     lpString1,
                     (unsigned int)cchCount1,
                     v35,
                     cchCount2,
                     0LL,
                     v13);
          SortNode = GetInvariantSort();
          g_pSystemDefaultSort = (__int64)SortNode;
LABEL_19:
          if ( SortNode )
            return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode
                    + 30))(
                     SortNode,
                     dwCmpFlags ^ 0x8000000,
                     lpString1,
                     (unsigned int)cchCount1,
                     v35,
                     cchCount2,
                     0LL,
                     v13);
LABEL_47:
          SetLastError_0(0x57u);
          return v12;
        }
        v11 = *(unsigned __int16 **)(GetSystemLocaleHashNode(v30) + 24);
      }
    }
    else
    {
      v22 = *(_DWORD *)(v17 + 4);
      if ( ((v22 ^ *(_DWORD *)(DefaultSortVersion(v16, v15) + 4)) & 0xFFFFFF00) == 0 )
      {
        SortNode = (PVOID)g_pInvariantSort;
        Context[0] = (PVOID)g_pInvariantSort;
        if ( g_pInvariantSort )
          return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode + 30))(
                   SortNode,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v35,
                   cchCount2,
                   0LL,
                   v13);
        RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, Context);
        SortNode = Context[0];
        goto LABEL_19;
      }
    }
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
