/*
 * XREFs of EnumDateFormatsW @ 0x1800A7220
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     Internal_EnumDateFormats @ 0x18006DF20 (Internal_EnumDateFormats.c)
 */

BOOL __stdcall EnumDateFormatsW(DATEFMT_ENUMPROCW lpDateFmtEnumProc, LCID Locale, DWORD dwFlags)
{
  LCID *v5; // rax
  LCID v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale(&v7, 0LL);
  return Internal_EnumDateFormats((__int64 (__fastcall *)(_QWORD, _QWORD))lpDateFmtEnumProc, v5, dwFlags, 1, 0, 0, 0LL);
}
