/*
 * XREFs of sub_18057B874 @ 0x18057B874
 * Callers:
 *     sub_18057B3D4 @ 0x18057B3D4 (sub_18057B3D4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18057C750 @ 0x18057C750 (sub_18057C750.c)
 */

__int64 __fastcall sub_18057B874(unsigned __int64 a1, unsigned __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  unsigned __int64 v7; // rax
  __int64 result; // rax
  int v9; // esi
  unsigned int v10; // eax
  unsigned __int64 v11; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-39h] BYREF
  _DWORD v13[2]; // [rsp+50h] [rbp-31h] BYREF
  unsigned int v14; // [rsp+58h] [rbp-29h]
  int v15; // [rsp+5Ch] [rbp-25h]
  _BYTE v16[8]; // [rsp+78h] [rbp-9h] BYREF
  int v17; // [rsp+80h] [rbp-1h]
  int v18; // [rsp+84h] [rbp+3h]

  v12 = a2;
  v11 = a1;
  v7 = (a2 + a1 % 0xC92A69C000LL - a2 % 0xC92A69C000LL - a1) / 0xC92A69C000LL;
  if ( (unsigned int)v7 >= 0x3F )
  {
    sub_18057C750(&v11, 513LL, a3, v13, 516);
    sub_18057C750(&v12, 513LL, a3, v16, 516);
    v9 = v17 - v14;
    v10 = v18 + v9 * GetCalendarMonthsInYear(v13[0], v14, v13[1]) - v15;
    if ( v10 >= 0x23 )
    {
      result = (unsigned int)(v9 + 1);
      *a4 = result;
      *a5 = 2;
    }
    else
    {
      result = v10 + 1;
      *a4 = result;
      *a5 = 1;
    }
  }
  else
  {
    result = (unsigned int)(v7 + 1);
    *a4 = result;
    *a5 = 0;
  }
  return result;
}
