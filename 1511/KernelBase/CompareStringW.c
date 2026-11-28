/*
 * XREFs of CompareStringW @ 0x180014F80
 * Callers:
 *     lstrcmpW @ 0x180013530 (lstrcmpW.c)
 *     lstrcmpiW @ 0x180014CE0 (lstrcmpiW.c)
 *     StrIsIntlEqualW @ 0x18003B9A0 (StrIsIntlEqualW.c)
 *     StrCmpLogicalW @ 0x180065980 (StrCmpLogicalW.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x18006FA38 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     VerpQueryValue16 @ 0x18009B4A8 (VerpQueryValue16.c)
 *     QsortStringcompareFunc @ 0x1800A7B20 (QsortStringcompareFunc.c)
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

// local variable allocation has failed, the output may be wrong!
int __stdcall CompareStringW(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  _DWORD *v9; // rax
  HANDLE SystemLocaleHashNode; // rax
  const wchar_t *v11; // rsi
  int v12; // edi
  __int64 v13; // r15
  _DWORD *v14; // rax
  _DWORD *v15; // rbp
  __int64 *v16; // rax
  __int128 v17; // xmm0
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 InvariantSort; // r14
  int v22; // ebx
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rax
  _UNICODE_STRING LocaleName; // [rsp+48h] [rbp-130h] BYREF
  PCNZWCH v30; // [rsp+58h] [rbp-120h]
  __int128 v31; // [rsp+60h] [rbp-118h]
  char v32; // [rsp+70h] [rbp-108h] BYREF

  v30 = lpString2;
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_3;
  if ( Locale == 127 )
  {
    SystemLocaleHashNode = (HANDLE)gpInvLocHashN;
    goto LABEL_7;
  }
  if ( Locale <= 0xC00 )
  {
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      SystemLocaleHashNode = GetCurrentNlsCache()[2];
      goto LABEL_7;
    }
    if ( Locale == 2048 )
    {
      SystemLocaleHashNode = (HANDLE)GetSystemLocaleHashNode(Locale);
      goto LABEL_7;
    }
LABEL_3:
    v9 = (_DWORD *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      v9 = (_DWORD *)gpSysLocHashN;
    }
    if ( Locale != *v9 )
      goto LABEL_33;
    SystemLocaleHashNode = (HANDLE)GetSystemLocaleHashNode(*(_QWORD *)&Locale);
LABEL_7:
    if ( SystemLocaleHashNode )
      goto LABEL_8;
LABEL_33:
    SystemLocaleHashNode = (HANDLE)GetLocHashNode(Locale, 0LL);
    if ( !SystemLocaleHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(Locale) )
        goto LABEL_44;
      SystemLocaleHashNode = GetCurrentNlsCache()[2];
      if ( !SystemLocaleHashNode )
        goto LABEL_44;
    }
    goto LABEL_8;
  }
  if ( Locale == 4096 )
  {
    SystemLocaleHashNode = (HANDLE)gpOneCustomHashNode;
    if ( gpOneCustomHashNode )
      goto LABEL_8;
  }
  else if ( Locale != 5120 )
  {
    goto LABEL_3;
  }
  LocaleName.Buffer = (PWCH)&v32;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0 )
    goto LABEL_3;
  SystemLocaleHashNode = (HANDLE)GetNamedLocaleHashNode(LocaleName.Buffer);
  if ( !SystemLocaleHashNode )
    goto LABEL_3;
LABEL_8:
  v11 = (const wchar_t *)*((_QWORD *)SystemLocaleHashNode + 3);
  if ( v11 )
  {
    v12 = 0;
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
    v31 = v17;
    v19 = v18 - NLS_GUID_NULL;
    if ( !v19 )
      v19 = *((_QWORD *)&v31 + 1);
    if ( v19 )
    {
      v11 = 0LL;
      if ( (unsigned int)(v15[1] - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v15) )
      {
        SetLastError_0(0x57u);
        goto LABEL_49;
      }
    }
    else if ( *v11 )
    {
      if ( *v11 == 33 && !(unsigned int)NlsCompareInvariantNoCase(v11, L"!x-sys-default-locale", 85LL) )
      {
        if ( (unsigned int)IsDefaultVersion(v15) )
        {
          InvariantSort = g_pSystemDefaultSort;
          if ( g_pSystemDefaultSort )
            return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))(InvariantSort + 240))(
                     InvariantSort,
                     dwCmpFlags ^ 0x8000000,
                     lpString1,
                     (unsigned int)cchCount1,
                     v30,
                     cchCount2,
                     0LL,
                     v13);
          v25 = DefaultSortVersion();
          v27 = GetSystemLocaleHashNode(v26);
          g_pSystemDefaultSort = (__int64)GetSortNode(*(STRSAFE_LPCWSTR *)(v27 + 24), v25, 0LL);
          InvariantSort = g_pSystemDefaultSort;
          if ( !g_pSystemDefaultSort )
          {
            InvariantSort = GetInvariantSort();
            g_pSystemDefaultSort = InvariantSort;
          }
LABEL_19:
          if ( InvariantSort )
            return (*(__int64 (__fastcall **)(__int64, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))(InvariantSort + 240))(
                     InvariantSort,
                     dwCmpFlags ^ 0x8000000,
                     lpString1,
                     (unsigned int)cchCount1,
                     v30,
                     cchCount2,
                     0LL,
                     v13);
LABEL_49:
          SetLastError_0(0x57u);
          return v12;
        }
        v11 = *(const wchar_t **)(GetSystemLocaleHashNode(v24) + 24);
      }
    }
    else
    {
      v22 = v15[1];
      if ( ((v22 ^ *(_DWORD *)(DefaultSortVersion() + 4)) & 0xFFFFFF00) == 0 )
      {
        InvariantSort = GetInvariantSort();
        goto LABEL_19;
      }
    }
    InvariantSort = FindSortHashNode(v11, v15, 0LL);
    if ( !InvariantSort )
      InvariantSort = MakeSortHashNode(v11);
    v13 = *(_QWORD *)&LocaleName.Length;
    goto LABEL_19;
  }
LABEL_44:
  SetLastError_0(0x57u);
  return 0;
}
