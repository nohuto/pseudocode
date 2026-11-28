/*
 * XREFs of GetStringTypeA @ 0x180004D30
 * Callers:
 *     <none>
 * Callees:
 *     NlsAnsiToUnicode @ 0x180004E00 (NlsAnsiToUnicode.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsGetACPFromLocale @ 0x180027E70 (NlsGetACPFromLocale.c)
 *     GetStringTypeW @ 0x180047EB0 (GetStringTypeW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

BOOL __stdcall GetStringTypeA(LCID Locale, DWORD dwInfoType, LPCSTR lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  __int64 ACPFromLocale; // rax
  LPCWCH v9; // rbx
  BOOL StringTypeW; // edi
  int cchSrca; // [rsp+30h] [rbp-138h] BYREF
  LPCWCH lpSrcStra; // [rsp+38h] [rbp-130h] BYREF
  _BYTE v14[256]; // [rsp+40h] [rbp-128h] BYREF

  ACPFromLocale = NlsGetACPFromLocale(Locale, 0LL);
  if ( !ACPFromLocale || lpSrcStr == (LPCSTR)lpCharType )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  lpSrcStra = (LPCWCH)v14;
  if ( !(unsigned int)NlsAnsiToUnicode(
                        ACPFromLocale,
                        8,
                        (_DWORD)lpSrcStr,
                        cchSrc,
                        (__int64)&lpSrcStra,
                        (__int64)&cchSrca) )
    return 0;
  v9 = lpSrcStra;
  StringTypeW = GetStringTypeW(dwInfoType, lpSrcStra, cchSrca, lpCharType);
  if ( v9 != (LPCWCH)v14 )
  {
    if ( v9 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
  }
  return StringTypeW;
}
