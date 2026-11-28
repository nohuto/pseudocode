/*
 * XREFs of __crtGetLocaleInfoEx_Stub @ 0x1801AC8F0
 * Callers:
 *     _Getdateorder @ 0x1801CAAA8 (_Getdateorder.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall _crtGetLocaleInfoEx_Stub(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  return GetLocaleInfoW(Locale, LCType, lpLCData, cchData);
}
