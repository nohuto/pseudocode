/*
 * XREFs of StrCmpW @ 0x1800137D0
 * Callers:
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x1800024D8 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180002D30 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18000F600 (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18000F88C (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800A1AC4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     UrlCompareA @ 0x1800A2D20 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800A2EB0 (UrlCompareW.c)
 *     UrlFixupW @ 0x1800A3310 (UrlFixupW.c)
 * Callees:
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

int __stdcall StrCmpW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v4; // rax
  const wchar_t *v5; // rdi
  int v6; // ebx
  __int64 SortNode; // rax
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v9) = 1024;
  v4 = NlsValidateLocale(&v9, 0LL);
  if ( v4 && (v5 = *(const wchar_t **)(v4 + 24)) != 0LL )
  {
    v6 = 0;
    v9 = 0LL;
    DefaultSortVersion();
    SortNode = GetSortNode(v5);
    if ( SortNode )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, __int64))(SortNode + 240))(
             SortNode,
             0x8000000LL,
             psz1,
             0xFFFFFFFFLL,
             psz2,
             -1,
             0LL,
             v9);
    else
      SetLastError_0(0x57u);
  }
  else
  {
    SetLastError_0(0x57u);
    v6 = 0;
  }
  return v6 - 2;
}
