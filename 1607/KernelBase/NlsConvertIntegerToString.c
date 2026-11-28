/*
 * XREFs of NlsConvertIntegerToString @ 0x18001FDE4
 * Callers:
 *     Internal_EnumUILanguages @ 0x18001EED0 (Internal_EnumUILanguages.c)
 *     QueryRegSortVersionDll @ 0x18001FCEC (QueryRegSortVersionDll.c)
 *     IsValidLocale @ 0x1800271A0 (IsValidLocale.c)
 *     GetGeoInfoW @ 0x1800406B0 (GetGeoInfoW.c)
 *     GetTwoDigitYearInfo @ 0x180040EDC (GetTwoDigitYearInfo.c)
 *     GetCPFileNameFromRegistry @ 0x180043CB0 (GetCPFileNameFromRegistry.c)
 *     IsValidLanguageGroup @ 0x1800A4050 (IsValidLanguageGroup.c)
 *     SetTwoDigitYearInfo @ 0x1800A5AB4 (SetTwoDigitYearInfo.c)
 *     IsValidSortId @ 0x1800A9AB4 (IsValidSortId.c)
 *     GetCodePageDLLPathName @ 0x1800AC104 (GetCodePageDLLPathName.c)
 *     SetUserGeoID @ 0x1800AD830 (SetUserGeoID.c)
 * Callees:
 *     StringCchCopyW @ 0x180032AF0 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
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
