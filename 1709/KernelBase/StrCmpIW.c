/*
 * XREFs of StrCmpIW @ 0x180035B10
 * Callers:
 *     ChrCmpIW @ 0x180069E10 (ChrCmpIW.c)
 * Callees:
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpIW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  const wchar_t *v7; // rdi
  __int64 SortNode; // rax
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v10) = 1024;
  v3 = NlsValidateLocale(&v10, 0LL);
  v6 = 0;
  if ( v3
    && (v7 = *(const wchar_t **)(v3 + 24)) != 0LL
    && (v10 = 0LL, DefaultSortVersion(v5, v4), (SortNode = GetSortNode(v7)) != 0) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR))(SortNode + 240))(SortNode, 134217729LL, psz1);
  }
  else
  {
    SetLastError_0(0x57u);
  }
  return v6 - 2;
}
