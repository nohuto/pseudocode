/*
 * XREFs of ?HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z @ 0x1801E23C4
 * Callers:
 *     ?CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting@Globalization@Windows@@AEBU_SYSTEMTIME@@PEBG2222_N2W4YearFormat@345@W4MonthFormat@345@W4DayFormat@345@W4DayOfWeekFormat@345@PEAPEAG@Z @ 0x1801E1B9C (-CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJ_NAEBU_SYSTEMTIME@@PEBG2PEAGI02PEAPEAG@Z @ 0x1801E22D4 (-GetTimeString@CLockScreenTimeDateHelper@@SAJ_NAEBU_SYSTEMTIME@@PEBG2PEAGI02PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_SubstituteDigits@@YAXPEBGPEAG@Z @ 0x1801E2770 (-_SubstituteDigits@@YAXPEBGPEAG@Z.c)
 */

void __fastcall CLockScreenTimeDateHelper::HandleDigitSubstitution(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  WCHAR LCData[4]; // [rsp+20h] [rbp-38h] BYREF
  WCHAR v4[12]; // [rsp+28h] [rbp-30h] BYREF

  if ( GetLocaleInfoEx(0LL, 0x20001014u, LCData, 2) && (*(_DWORD *)LCData & 0xFFFFFFFD) == 0 )
  {
    if ( GetLocaleInfoEx(0LL, 0x13u, v4, 11) )
      _SubstituteDigits((const unsigned __int16 *)v4, a2);
  }
}
