/*
 * XREFs of StrCmpNIW @ 0x180013290
 * Callers:
 *     StrRStrIW @ 0x18000FF00 (StrRStrIW.c)
 *     StrStrIW @ 0x180014AC0 (StrStrIW.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180023F30 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     StrStrNIW @ 0x1800A0BF0 (StrStrNIW.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A260C (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

int __stdcall StrCmpNIW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  __int64 v6; // rax
  int v7; // edi
  const wchar_t *v8; // rbx
  __int64 SortNode; // rax
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(v11) = 1024;
  v6 = NlsValidateLocale(&v11, 0LL);
  v7 = 0;
  if ( v6
    && (v8 = *(const wchar_t **)(v6 + 24)) != 0LL
    && (v11 = 0LL, DefaultSortVersion(), (SortNode = GetSortNode(v8)) != 0) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, _QWORD, PCWSTR, int, _QWORD, __int64))(SortNode + 240))(
           SortNode,
           402653185LL,
           psz1,
           (unsigned int)nChar,
           psz2,
           nChar,
           0LL,
           v11);
  }
  else
  {
    SetLastError_0(0x57u);
  }
  return v7 - 2;
}
