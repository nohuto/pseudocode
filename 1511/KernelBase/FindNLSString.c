/*
 * XREFs of FindNLSString @ 0x1800138A0
 * Callers:
 *     <none>
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FC44 (SetupSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 *     FindSortHashNode @ 0x180015CE0 (FindSortHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x180015E88 (GetInvariantSort.c)
 *     GetLocHashNode @ 0x1800160A4 (GetLocHashNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     IsTransientLcid @ 0x180029854 (IsTransientLcid.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180037CA0 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x180070C40 (IsDefaultVersion.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

int __stdcall FindNLSString(
        LCID Locale,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound)
{
  HANDLE NamedLocaleHashNode; // rax
  const wchar_t *v12; // rbx
  __int64 v13; // rbp
  _DWORD *v14; // rax
  _DWORD *v15; // rsi
  __int64 *v16; // rax
  __int128 v17; // xmm0
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 InvariantSort; // rdi
  __int64 SystemLocaleHashNode; // rax
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-138h] BYREF
  LPINT v24; // [rsp+60h] [rbp-128h]
  __int128 v25; // [rsp+68h] [rbp-120h]
  char v26; // [rsp+80h] [rbp-108h] BYREF

  v24 = pcchFound;
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_3;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
        goto LABEL_28;
      case 0x1000u:
        NamedLocaleHashNode = (HANDLE)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_7;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_3;
    }
    LocaleName.Buffer = (PWCH)&v26;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = (HANDLE)GetNamedLocaleHashNode(LocaleName.Buffer);
      if ( NamedLocaleHashNode )
        goto LABEL_7;
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0x800u:
        NamedLocaleHashNode = (HANDLE)GetSystemLocaleHashNode();
        goto LABEL_6;
      case 0u:
        goto LABEL_28;
      case 0x7Fu:
        NamedLocaleHashNode = (HANDLE)gpInvLocHashN;
        goto LABEL_6;
      case 0x400u:
LABEL_28:
        NamedLocaleHashNode = GetCurrentNlsCache()[2];
        goto LABEL_6;
    }
  }
LABEL_3:
  NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0);
    NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
  }
  if ( Locale == *(_DWORD *)NamedLocaleHashNode )
  {
LABEL_6:
    if ( NamedLocaleHashNode )
      goto LABEL_7;
  }
  NamedLocaleHashNode = (HANDLE)GetLocHashNode(Locale, 0LL);
  if ( !NamedLocaleHashNode )
  {
    if ( !(unsigned int)IsTransientLcid(Locale) )
      goto LABEL_46;
    NamedLocaleHashNode = GetCurrentNlsCache()[2];
    if ( !NamedLocaleHashNode )
      goto LABEL_46;
  }
LABEL_7:
  v12 = (const wchar_t *)*((_QWORD *)NamedLocaleHashNode + 3);
  if ( !v12 )
    goto LABEL_46;
  v13 = 0LL;
  *(_QWORD *)&LocaleName.Length = 0LL;
  v14 = (_DWORD *)DefaultSortVersion();
  v15 = v14;
  if ( *v14 < 0x20u )
    v16 = &NLS_GUID_NULL;
  else
    v16 = (__int64 *)(v14 + 4);
  v17 = *(_OWORD *)v16;
  v18 = *v16;
  v25 = v17;
  v19 = v18 - NLS_GUID_NULL;
  if ( !v19 )
    v19 = *((_QWORD *)&v25 + 1);
  if ( v19 )
  {
    v12 = 0LL;
    if ( (unsigned int)(v15[1] - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v15) )
    {
      SetLastError_0(0x57u);
      goto LABEL_46;
    }
    goto LABEL_15;
  }
  if ( !*v12 )
  {
    if ( (unsigned int)IsDefaultVersion(v15) )
    {
      InvariantSort = GetInvariantSort();
      goto LABEL_18;
    }
    goto LABEL_15;
  }
  if ( *v12 != 33 || (unsigned int)NlsCompareInvariantNoCase(v12, L"!x-sys-default-locale", 85LL) )
  {
LABEL_15:
    InvariantSort = FindSortHashNode(v12, v15, 0LL);
    if ( !InvariantSort )
      InvariantSort = MakeSortHashNode(v12);
    v13 = *(_QWORD *)&LocaleName.Length;
    goto LABEL_18;
  }
  if ( !(unsigned int)IsDefaultVersion(v15) )
  {
    v12 = *(const wchar_t **)(GetSystemLocaleHashNode() + 24);
    goto LABEL_15;
  }
  InvariantSort = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, _QWORD, __int64))(InvariantSort + 248))(
             InvariantSort,
             dwFindNLSStringFlags ^ 0x8000000,
             lpStringSource,
             (unsigned int)cchSource,
             lpStringValue,
             cchValue,
             v24,
             0LL,
             v13);
  DefaultSortVersion();
  SystemLocaleHashNode = GetSystemLocaleHashNode();
  g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
  InvariantSort = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort();
    g_pSystemDefaultSort = InvariantSort;
  }
LABEL_18:
  if ( InvariantSort )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, _QWORD, __int64))(InvariantSort + 248))(
             InvariantSort,
             dwFindNLSStringFlags ^ 0x8000000,
             lpStringSource,
             (unsigned int)cchSource,
             lpStringValue,
             cchValue,
             v24,
             0LL,
             v13);
LABEL_46:
  SetLastError_0(0x57u);
  return -1;
}
