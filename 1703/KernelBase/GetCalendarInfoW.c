/*
 * XREFs of GetCalendarInfoW @ 0x1800815D0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     GetCalendarInfoWorker @ 0x18002F720 (GetCalendarInfoWorker.c)
 */

int __stdcall GetCalendarInfoW(
        LCID Locale,
        CALID Calendar,
        CALTYPE CalType,
        LPWSTR lpCalData,
        int cchData,
        LPDWORD lpValue)
{
  __int64 v9; // r8
  LCID *v10; // r10
  LCID v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = Locale;
  v10 = NlsValidateLocale(&v12, 0);
  if ( v10 && cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker((__int64)v10, Calendar, v9, CalType, lpCalData, cchData, lpValue);
  SetLastError_0(0x57u);
  return 0;
}
