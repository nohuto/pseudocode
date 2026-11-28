/*
 * XREFs of StrCmpIW @ 0x180028950
 * Callers:
 *     ChrCmpIW @ 0x180027B00 (ChrCmpIW.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     VersionValue @ 0x180028BA8 (VersionValue.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpIW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v3; // rax
  int v4; // ebx
  const wchar_t *v5; // rdi
  DWORD v6; // eax
  __int64 SortNode; // rax
  DWORD v9; // ecx
  __int64 v10; // [rsp+80h] [rbp+18h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h]

  LODWORD(v10) = 1024;
  v3 = NlsValidateLocale(&v10, 0LL);
  v4 = 0;
  if ( !v3 )
    goto LABEL_8;
  v5 = *(const wchar_t **)(v3 + 24);
  if ( !v5 )
    goto LABEL_8;
  v11 = 0LL;
  v10 = 0LL;
  v6 = VersionValue(&v10);
  if ( v6 )
  {
    v9 = v6;
LABEL_9:
    SetLastError_0(v9);
    return v4 - 2;
  }
  SortNode = GetSortNode(v5);
  if ( !SortNode )
  {
LABEL_8:
    v9 = 87;
    goto LABEL_9;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR))(SortNode + 240))(SortNode, 134217729LL, psz1);
  return v4 - 2;
}
