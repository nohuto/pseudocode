/*
 * XREFs of StrCmpIW @ 0x1800130D0
 * Callers:
 *     ChrCmpIW @ 0x18000FFF0 (ChrCmpIW.c)
 * Callees:
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

int __stdcall StrCmpIW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v3; // rax
  int v4; // edi
  const wchar_t *v5; // rbx
  __int64 SortNode; // rax
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v8) = 1024;
  v3 = NlsValidateLocale(&v8, 0LL);
  v4 = 0;
  if ( v3
    && (v5 = *(const wchar_t **)(v3 + 24)) != 0LL
    && (v8 = 0LL, DefaultSortVersion(), (SortNode = GetSortNode(v5)) != 0) )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR))(SortNode + 240))(SortNode, 134217729LL, psz1);
  }
  else
  {
    SetLastError_0(0x57u);
  }
  return v4 - 2;
}
