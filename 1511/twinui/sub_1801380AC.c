/*
 * XREFs of sub_1801380AC @ 0x1801380AC
 * Callers:
 *     sub_1800C5450 @ 0x1800C5450 (sub_1800C5450.c)
 *     sub_1800EBAF0 @ 0x1800EBAF0 (sub_1800EBAF0.c)
 *     sub_18029E9F0 @ 0x18029E9F0 (sub_18029E9F0.c)
 * Callees:
 *     sub_1800E4604 @ 0x1800E4604 (sub_1800E4604.c)
 */

signed __int32 sub_1801380AC()
{
  signed __int32 result; // eax
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  result = GetLastError();
  if ( result )
  {
    if ( result <= 0 )
      return result;
  }
  else
  {
    sub_1800E4604(0, 0, 0, 0, 0LL, retaddr, 3, -2147024228);
    LOWORD(result) = 668;
  }
  return (unsigned __int16)result | 0x80070000;
}
