/*
 * XREFs of NlsConvertIntegerToString @ 0x18002C4DC
 * Callers:
 *     GetGeoInfoW @ 0x1800273F0 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x1800274CC (GetGeoInfoWorker.c)
 *     Internal_EnumUILanguages @ 0x18002A850 (Internal_EnumUILanguages.c)
 *     QueryRegSortVersionDll @ 0x18002B558 (QueryRegSortVersionDll.c)
 *     IsValidLocale @ 0x18002F0E0 (IsValidLocale.c)
 *     GetCPFileNameFromRegistry @ 0x180066C60 (GetCPFileNameFromRegistry.c)
 *     GetTwoDigitYearInfo @ 0x180075054 (GetTwoDigitYearInfo.c)
 *     IsValidLanguageGroup @ 0x1800B8670 (IsValidLanguageGroup.c)
 *     SetTwoDigitYearInfo @ 0x1800BA240 (SetTwoDigitYearInfo.c)
 *     IsValidSortId @ 0x1800BEB8C (IsValidSortId.c)
 *     GetCodePageDLLPathName @ 0x1800C1A4C (GetCodePageDLLPathName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800C32B8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     StringCchCopyW @ 0x1800475A8 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsConvertIntegerToString(ULONG a1, ULONG a2, unsigned int a3, wchar_t *a4, unsigned int cchDest)
{
  unsigned int v5; // ebx
  NTSTATUS result; // eax
  int v9; // esi
  unsigned int i; // eax
  _UNICODE_STRING String; // [rsp+20h] [rbp-438h] BYREF
  char v12; // [rsp+30h] [rbp-428h] BYREF

  v5 = cchDest;
  if ( cchDest >= 0x200 )
    return -2147483643;
  String.Length = 2 * cchDest;
  String.MaximumLength = 2 * cchDest;
  String.Buffer = (PWCH)&v12;
  result = RtlIntegerToUnicodeString(a1, a2, &String);
  v9 = 0;
  if ( result >= 0 )
  {
    for ( i = String.Length >> 1; i < a3; ++i )
    {
      if ( !v5 )
        return -1073741823;
      *a4++ = 48;
      --v5;
    }
    if ( StringCchCopyW(a4, v5, String.Buffer) < 0 )
      return -1073741823;
    return v9;
  }
  return result;
}
