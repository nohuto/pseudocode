/*
 * XREFs of StrCmpW @ 0x180028FB0
 * Callers:
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180004724 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x180034CA8 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800B231C (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     UrlCompareA @ 0x1800B3710 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800B38A0 (UrlCompareW.c)
 *     UrlFixupW @ 0x1800B3D20 (UrlFixupW.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18002B3B0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const wchar_t *v7; // rdi
  int v8; // ebx
  __int64 SortNode; // rax
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v11) = 1024;
  v4 = NlsValidateLocale(&v11, 0LL);
  if ( v4 && (v7 = *(const wchar_t **)(v4 + 24)) != 0LL )
  {
    v8 = 0;
    v11 = 0LL;
    DefaultSortVersion(v6, v5);
    SortNode = GetSortNode(v7);
    if ( SortNode )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, __int64))(SortNode + 240))(
             SortNode,
             0x8000000LL,
             psz1,
             0xFFFFFFFFLL,
             psz2,
             -1,
             0LL,
             v11);
    else
      SetLastError_0(0x57u);
  }
  else
  {
    SetLastError_0(0x57u);
    v8 = 0;
  }
  return v8 - 2;
}
