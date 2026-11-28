/*
 * XREFs of NlsConvertIntegerToString @ 0x180028914
 * Callers:
 *     GetGeoInfoW @ 0x1800173F0 (GetGeoInfoW.c)
 *     IsValidLocale @ 0x1800292E0 (IsValidLocale.c)
 *     QueryRegSortVersionDll @ 0x180038248 (QueryRegSortVersionDll.c)
 *     GetCPFileNameFromRegistry @ 0x1800425D0 (GetCPFileNameFromRegistry.c)
 *     Internal_EnumUILanguages @ 0x18005C8E0 (Internal_EnumUILanguages.c)
 *     GetTwoDigitYearInfo @ 0x18006B724 (GetTwoDigitYearInfo.c)
 *     IsValidLanguageGroup @ 0x1800A5150 (IsValidLanguageGroup.c)
 *     SetTwoDigitYearInfo @ 0x1800A6BB4 (SetTwoDigitYearInfo.c)
 *     IsValidSortId @ 0x1800AABF4 (IsValidSortId.c)
 *     GetCodePageDLLPathName @ 0x1800AD1E4 (GetCodePageDLLPathName.c)
 *     SetUserGeoID @ 0x1800AE840 (SetUserGeoID.c)
 * Callees:
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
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
