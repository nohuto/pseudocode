/*
 * XREFs of EnumTimeFormatsW @ 0x1800A61F0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     Internal_EnumTimeFormats @ 0x180041DE0 (Internal_EnumTimeFormats.c)
 */

BOOL __stdcall EnumTimeFormatsW(TIMEFMT_ENUMPROCW lpTimeFmtEnumProc, LCID Locale, DWORD dwFlags)
{
  int *v5; // rax
  LCID v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale((int *)&v7, 0);
  return Internal_EnumTimeFormats((__int64 (__fastcall *)(_QWORD, _QWORD))lpTimeFmtEnumProc, v5, dwFlags, 1, 0, 0LL);
}
