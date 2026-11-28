/*
 * XREFs of GetStringTypeA @ 0x18004F470
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetACPFromLocale @ 0x180012FF0 (NlsGetACPFromLocale.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetStringTypeW @ 0x18004F9E0 (GetStringTypeW.c)
 *     NlsAnsiToUnicode @ 0x18004FB0C (NlsAnsiToUnicode.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall GetStringTypeA(LCID Locale, DWORD dwInfoType, LPCSTR lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  __int64 ACPFromLocale; // rax
  LPCWCH v9; // rbx
  BOOL StringTypeW; // edi
  LPCWCH lpSrcStra; // [rsp+30h] [rbp-138h] BYREF
  int cchSrca; // [rsp+38h] [rbp-130h] BYREF
  _BYTE v14[256]; // [rsp+40h] [rbp-128h] BYREF

  ACPFromLocale = NlsGetACPFromLocale(Locale, 0);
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
