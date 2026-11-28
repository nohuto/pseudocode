/*
 * XREFs of StrCmpNIW @ 0x180035560
 * Callers:
 *     StrRStrIW @ 0x180002FD0 (StrRStrIW.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180047A10 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     StrStrNIW @ 0x1800B32C0 (StrStrNIW.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B4F78 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpNIW(PCWSTR psz1, PCWSTR psz2, int nChar)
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
           402653185LL,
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
