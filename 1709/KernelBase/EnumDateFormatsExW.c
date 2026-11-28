/*
 * XREFs of EnumDateFormatsExW @ 0x1800BACA0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     Internal_EnumDateFormats @ 0x18006B000 (Internal_EnumDateFormats.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumDateFormatsExW(DATEFMT_ENUMPROCEXW lpDateFmtEnumProcEx, LCID Locale, DWORD dwFlags)
{
  __int64 v3; // r9
  unsigned int *v6; // rax
  LCID v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = Locale;
  v6 = NlsValidateLocale(&v8, 0LL, *(__int64 *)&dwFlags, v3);
  return Internal_EnumDateFormats((__int64)lpDateFmtEnumProcEx, (__int64)v6, dwFlags, 1, 1, 0, 0LL);
}
