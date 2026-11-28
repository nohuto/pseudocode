/*
 * XREFs of EnumDateFormatsExW @ 0x1800A71C0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     Internal_EnumDateFormats @ 0x18006DF20 (Internal_EnumDateFormats.c)
 */

BOOL __stdcall EnumDateFormatsExW(DATEFMT_ENUMPROCEXW lpDateFmtEnumProcEx, LCID Locale, DWORD dwFlags)
{
  LCID *v5; // rax
  LCID v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale(&v7, 0LL);
  return Internal_EnumDateFormats(
           (__int64 (__fastcall *)(_QWORD, _QWORD))lpDateFmtEnumProcEx,
           v5,
           dwFlags,
           1,
           1,
           0,
           0LL);
}
