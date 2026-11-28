/*
 * XREFs of ?GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTimeFormatting@Globalization@Windows@@PEAPEAG@Z @ 0x18020F564
 * Callers:
 *     ?CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting@Globalization@Windows@@AEBU_SYSTEMTIME@@PEBG2222_N2W4YearFormat@345@W4MonthFormat@345@W4DayFormat@345@W4DayOfWeekFormat@345@PEAPEAG@Z @ 0x18020F358 (-CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001F088 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180177878 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _ConvertTimeHelper @ 0x18021E434 (_ConvertTimeHelper.c)
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetFormattedString(
        const struct _SYSTEMTIME *a1,
        struct Windows::Globalization::DateTimeFormatting::IDateTimeFormatter *a2,
        unsigned __int16 **a3)
{
  int Lpcwstr; // ebx
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-50h]
  _FILETIME FileTime; // [rsp+30h] [rbp-40h] BYREF
  SYSTEMTIME SystemTime; // [rsp+40h] [rbp-30h] BYREF
  SYSTEMTIME v14; // [rsp+50h] [rbp-20h] BYREF

  *a3 = 0LL;
  Lpcwstr = ConvertTimeHelper(a1, 514LL, &v14, 258LL);
  if ( Lpcwstr >= 0 )
  {
    SystemTime = v14;
    if ( SystemTimeToFileTime(&SystemTime, &FileTime) && (FileTime.dwHighDateTime & 0x80000000) == 0 )
    {
      v6 = FileTime.dwLowDateTime | (HIDWORD(*(unsigned __int64 *)&FileTime) << 32);
      FileTime = 0LL;
      Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Globalization::DateTimeFormatting::IDateTimeFormatter *, unsigned __int64, _FILETIME *))(*(_QWORD *)a2 + 112LL))(
                  a2,
                  v6,
                  &FileTime);
      if ( Lpcwstr >= 0 )
      {
        Lpcwstr = Windows::Internal::String::GetLpcwstr((HSTRING *)&FileTime, (PCWSTR *)&SystemTime);
        if ( Lpcwstr >= 0 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( *(_WORD *)(*(_QWORD *)&SystemTime.wYear + 2 * v9) );
          Lpcwstr = _AllocStringWorker<CTCoAllocPolicy>(
                      v8,
                      v7,
                      *(const unsigned __int16 **)&SystemTime.wYear,
                      v9,
                      v11,
                      a3);
        }
      }
      Windows::Internal::String::~String((HSTRING *)&FileTime);
    }
    else
    {
      return (unsigned int)-2147483637;
    }
  }
  return (unsigned int)Lpcwstr;
}
