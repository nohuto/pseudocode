/*
 * XREFs of sub_18057B98C @ 0x18057B98C
 * Callers:
 *     sub_18057B3D4 @ 0x18057B3D4 (sub_18057B3D4.c)
 * Callees:
 *     sub_18057C750 @ 0x18057C750 (sub_18057C750.c)
 */

__int64 __fastcall sub_18057B98C(int a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax

  sub_18057C750(a2, 513LL, a3, a4, 516);
  AdjustCalendarDate(a4, 7LL, (unsigned int)-a4[8]);
  AdjustCalendarDate(a4, 6LL, (unsigned int)-a4[7]);
  result = AdjustCalendarDate(a4, 5LL, (unsigned int)-a4[6]);
  if ( a1 )
  {
    result = AdjustCalendarDate(a4, 4LL, (unsigned int)(1 - a4[4]));
    if ( a1 != 1 )
      return AdjustCalendarDate(a4, 2LL, (unsigned int)(1 - a4[3]));
  }
  return result;
}
