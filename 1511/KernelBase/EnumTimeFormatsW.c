/*
 * XREFs of EnumTimeFormatsW @ 0x1800A72F0
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumTimeFormats @ 0x18000E570 (Internal_EnumTimeFormats.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 */

BOOL __stdcall EnumTimeFormatsW(TIMEFMT_ENUMPROCW lpTimeFmtEnumProc, LCID Locale, DWORD dwFlags)
{
  LCID *v5; // rax
  LCID v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale(&v7, 0LL);
  return Internal_EnumTimeFormats((__int64)lpTimeFmtEnumProc, (__int64)v5, dwFlags, 1, 0, 0LL);
}
