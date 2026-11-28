/*
 * XREFs of EnumCalendarInfoExW @ 0x1800A70E0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     Internal_EnumCalendarInfo @ 0x18005D910 (Internal_EnumCalendarInfo.c)
 */

BOOL __stdcall EnumCalendarInfoExW(
        CALINFO_ENUMPROCEXW lpCalInfoEnumProcEx,
        LCID Locale,
        CALID Calendar,
        CALTYPE CalType)
{
  LCID *v7; // rax
  LCID v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = Locale;
  v7 = NlsValidateLocale(&v9, 0LL);
  return Internal_EnumCalendarInfo(
           (__int64 (__fastcall *)(_QWORD, _QWORD))lpCalInfoEnumProcEx,
           v7,
           Calendar,
           CalType,
           1,
           1,
           0,
           0LL);
}
