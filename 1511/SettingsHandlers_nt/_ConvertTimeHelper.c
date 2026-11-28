/*
 * XREFs of _ConvertTimeHelper @ 0x18021E434
 * Callers:
 *     ?GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTimeFormatting@Globalization@Windows@@PEAPEAG@Z @ 0x18020F564 (-GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z @ 0x18021E2CC (-_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z.c)
 *     _ConvertFromSystemTime @ 0x18021E3D0 (_ConvertFromSystemTime.c)
 *     _ConvertTimeZone @ 0x18021E500 (_ConvertTimeZone.c)
 *     _ConvertToSystemTime @ 0x18021E5D8 (_ConvertToSystemTime.c)
 */

__int64 __fastcall ConvertTimeHelper(_OWORD *a1, __int64 a2, _FILETIME *a3, int a4)
{
  int v4; // ebx
  char v5; // si
  _SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v5 = a4;
  if ( (_DWORD)a2 == a4 )
  {
    if ( (unsigned __int8)a2 != 1 )
    {
      if ( (unsigned __int8)a2 == 2 )
      {
        *(_OWORD *)&a3->dwLowDateTime = *a1;
        return (unsigned int)v4;
      }
      if ( (unsigned __int8)a2 != 3 )
      {
        v4 = -2147418113;
LABEL_11:
        _ClearTime(a3, v5);
        return (unsigned int)v4;
      }
    }
    *a3 = *(_FILETIME *)a1;
  }
  else
  {
    *(_QWORD *)&UniversalTime.wYear = 0LL;
    *(_QWORD *)&UniversalTime.wHour = 0LL;
    v4 = ConvertToSystemTime(a1, a2, &UniversalTime);
    if ( v4 < 0 )
      goto LABEL_11;
    v4 = ConvertTimeZone(&UniversalTime);
    if ( v4 < 0 )
      goto LABEL_11;
    v4 = ConvertFromSystemTime(&UniversalTime, a3, v5);
    if ( v4 < 0 )
      goto LABEL_11;
  }
  return (unsigned int)v4;
}
