/*
 * XREFs of CompareStringW @ 0x180037D70
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800062FC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180035E30 (SHLoadIndirectStringInternal.c)
 *     lstrcmpW @ 0x180036250 (lstrcmpW.c)
 *     StrStrIW @ 0x180036B40 (StrStrIW.c)
 *     lstrcmpiW @ 0x180037960 (lstrcmpiW.c)
 *     StrIsIntlEqualW @ 0x1800608D0 (StrIsIntlEqualW.c)
 *     StrCmpLogicalW @ 0x180072070 (StrCmpLogicalW.c)
 *     VerpQueryValue16 @ 0x1800ACD48 (VerpQueryValue16.c)
 *     QsortStringcompareFunc @ 0x1800BB640 (QsortStringcompareFunc.c)
 * Callees:
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18002AFC0 (IsMinwinVersion.c)
 *     IsTransientLcid @ 0x18002BE7C (IsTransientLcid.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
 *     FindSortHashNode @ 0x180038950 (FindSortHashNode.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     GetInvariantSort @ 0x180038B60 (GetInvariantSort.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     IsDefaultVersion @ 0x18006C0A0 (IsDefaultVersion.c)
 *     SetupSystemLocaleHashNode @ 0x18006F5B8 (SetupSystemLocaleHashNode.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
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
  unsigned int *NamedLocaleHashNode; // rax
  _DWORD *v11; // rax
  const wchar_t *v12; // rsi
  int v13; // edi
  __int64 v14; // r14
  _DWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbp
  __int64 *v19; // rax
  __int128 v20; // xmm1
  __int64 v21; // rax
  __int64 SortNode; // rax
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // r10d
  const wchar_t *v30; // r9
  const wchar_t *v31; // r8
  wchar_t v32; // cx
  wchar_t v33; // dx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 SystemLocaleHashNode; // rax
  __int64 v44; // r9
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-138h] BYREF
  PCNZWCH v46; // [rsp+68h] [rbp-120h]
  __int128 v47; // [rsp+70h] [rbp-118h]
  char v48; // [rsp+80h] [rbp-108h] BYREF

  v46 = lpString2;
  if ( Locale >= 0x7F || !Locale )
  {
    if ( Locale == 127 )
    {
      NamedLocaleHashNode = (unsigned int *)gpInvLocHashN;
      goto LABEL_16;
    }
    if ( Locale > 0xC00 )
    {
      if ( Locale == 4096 )
      {
        NamedLocaleHashNode = (unsigned int *)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_17;
      }
      else if ( Locale != 5120 )
      {
        goto LABEL_10;
      }
      LocaleName.Buffer = (PWCH)&v48;
      LocaleName.MaximumLength = 170;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
        if ( NamedLocaleHashNode )
          goto LABEL_17;
      }
    }
    else
    {
      if ( Locale == 3072 || !Locale || Locale == 1024 )
      {
        NamedLocaleHashNode = (unsigned int *)GetCurrentNlsCache(
                                                *(__int64 *)&Locale,
                                                *(__int64 *)&dwCmpFlags,
                                                (__int64)lpString1,
                                                *(__int64 *)&cchCount1)[2];
LABEL_16:
        if ( NamedLocaleHashNode )
          goto LABEL_17;
        goto LABEL_13;
      }
      if ( Locale == 2048 )
      {
        NamedLocaleHashNode = (unsigned int *)GetSystemLocaleHashNode(Locale, dwCmpFlags, lpString1, cchCount1);
        goto LABEL_16;
      }
    }
  }
LABEL_10:
  v11 = (_DWORD *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v11 = (_DWORD *)gpSysLocHashN;
  }
  if ( Locale == *v11 )
  {
    NamedLocaleHashNode = (unsigned int *)GetSystemLocaleHashNode(
                                            *(_QWORD *)&Locale,
                                            *(_QWORD *)&dwCmpFlags,
                                            lpString1,
                                            *(_QWORD *)&cchCount1);
    goto LABEL_16;
  }
LABEL_13:
  NamedLocaleHashNode = (unsigned int *)GetLocHashNode(Locale, 0LL);
  if ( !NamedLocaleHashNode )
  {
    if ( !IsTransientLcid(Locale) )
      goto LABEL_44;
    NamedLocaleHashNode = (unsigned int *)GetCurrentNlsCache(v26, v25, v27, v28)[2];
    if ( !NamedLocaleHashNode )
      goto LABEL_44;
  }
LABEL_17:
  v12 = (const wchar_t *)*((_QWORD *)NamedLocaleHashNode + 3);
  if ( v12 )
  {
    v13 = 0;
    v14 = 0LL;
    *(_QWORD *)&LocaleName.Length = 0LL;
    v15 = (_DWORD *)DefaultSortVersion(*(_QWORD *)&Locale, *(_QWORD *)&dwCmpFlags);
    v18 = (__int64)v15;
    if ( *v15 < 0x20u )
      v19 = &NLS_GUID_NULL;
    else
      v19 = (__int64 *)(v15 + 4);
    v20 = *(_OWORD *)v19;
    v21 = *v19 - NLS_GUID_NULL;
    v47 = v20;
    if ( !v21 )
      v21 = *((_QWORD *)&v47 + 1);
    if ( v21 )
    {
      v12 = 0LL;
      if ( (unsigned int)(*(_DWORD *)(v18 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v18, v16) )
      {
        SetLastError_0(0x57u);
        goto LABEL_49;
      }
    }
    else if ( *v12 )
    {
      if ( *v12 == 33 )
      {
        v29 = 85;
        v30 = L"!x-sys-default-locale";
        v31 = v12;
        do
        {
          v32 = *v31;
          if ( !*v31 )
            break;
          v33 = *v30;
          if ( !*v30 )
            break;
          if ( (unsigned __int16)(v32 - 65) <= 0x19u )
            v32 |= 0x20u;
          if ( (unsigned __int16)(v33 - 65) <= 0x19u )
            v33 |= 0x20u;
          if ( v32 != v33 )
            goto LABEL_25;
          --v29;
          ++v31;
          ++v30;
        }
        while ( v29 > 0 );
        if ( !*v31 && !*v30 )
        {
          if ( (unsigned int)IsDefaultVersion(v18) )
          {
            SortNode = g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))(SortNode + 240))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v46,
                       cchCount2,
                       0LL,
                       v14);
            v38 = DefaultSortVersion(v35, v34);
            SystemLocaleHashNode = GetSystemLocaleHashNode(v40, v39, v41, v42);
            SortNode = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v38, 0LL, v44);
            g_pSystemDefaultSort = SortNode;
            if ( SortNode )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))(SortNode + 240))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v46,
                       cchCount2,
                       0LL,
                       v14);
            SortNode = GetInvariantSort();
            g_pSystemDefaultSort = SortNode;
LABEL_28:
            if ( SortNode )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))(SortNode + 240))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v46,
                       cchCount2,
                       0LL,
                       v14);
LABEL_49:
            SetLastError_0(0x57u);
            return v13;
          }
          v12 = *(const wchar_t **)(GetSystemLocaleHashNode(v35, v34, v36, v37) + 24);
        }
      }
    }
    else
    {
      v24 = *(_DWORD *)(v18 + 4);
      if ( ((v24 ^ *(_DWORD *)(DefaultSortVersion(v17, v16) + 4)) & 0xFFFFFF00) == 0 )
      {
        SortNode = GetInvariantSort();
        goto LABEL_28;
      }
    }
LABEL_25:
    SortNode = FindSortHashNode(v12, v18, 0LL);
    if ( !SortNode )
      SortNode = MakeSortHashNode(v12, v18, 0LL);
    v14 = *(_QWORD *)&LocaleName.Length;
    goto LABEL_28;
  }
LABEL_44:
  SetLastError_0(0x57u);
  return 0;
}
