/*
 * XREFs of ?_GetFilterName@CWeekCategorizer@@IEAAJKPEAGK@Z @ 0x18020AADC
 * Callers:
 *     ?OnGetFilterCondition@CWeekCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180208FA0 (-OnGetFilterCondition@CWeekCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

int __fastcall CWeekCategorizer::_GetFilterName(CWeekCategorizer *this, unsigned int a2, unsigned __int16 *a3)
{
  HINSTANCE v3; // rcx
  int result; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = g_hinst;
  *a3 = 0;
  if ( LoadStringW(v3, 0x3039u, Buffer, 260) )
    return StringCchPrintfW(a3, 1024LL, Buffer, a2);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
