/*
 * XREFs of StrCmpNW @ 0x180036750
 * Callers:
 *     StrStrW @ 0x180033270 (StrStrW.c)
 *     StrStrNW @ 0x180059930 (StrStrNW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038E40 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpNW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  const wchar_t *v10; // rdi
  __int64 SortNode; // rax
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(v13) = 1024;
  v6 = NlsValidateLocale(&v13, 0LL);
  v9 = 0;
  if ( v6
    && (v10 = *(const wchar_t **)(v6 + 24)) != 0LL
    && (v13 = 0LL, DefaultSortVersion(v8, v7), (SortNode = GetSortNode(v10)) != 0) )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, _QWORD, PCWSTR, int, _QWORD, __int64))(SortNode + 240))(
           SortNode,
           402653184LL,
           psz1,
           (unsigned int)nChar,
           psz2,
           nChar,
           0LL,
           v13);
  }
  else
  {
    SetLastError_0(0x57u);
  }
  return v9 - 2;
}
