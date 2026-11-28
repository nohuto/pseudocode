/*
 * XREFs of EnumDateFormatsExW @ 0x1800A60C0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     Internal_EnumDateFormats @ 0x180042240 (Internal_EnumDateFormats.c)
 */

BOOL __stdcall EnumDateFormatsExW(DATEFMT_ENUMPROCEXW lpDateFmtEnumProcEx, LCID Locale, DWORD dwFlags)
{
  int *v5; // rax
  LCID v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale((int *)&v7, 0);
  return Internal_EnumDateFormats(
           (__int64 (__fastcall *)(_QWORD, _QWORD))lpDateFmtEnumProcEx,
           v5,
           dwFlags,
           1,
           1,
           0,
           0LL);
}
