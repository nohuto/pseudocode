/*
 * XREFs of sub_180203E58 @ 0x180203E58
 * Callers:
 *     sub_180204030 @ 0x180204030 (sub_180204030.c)
 *     sub_180229508 @ 0x180229508 (sub_180229508.c)
 *     sub_18043FEF0 @ 0x18043FEF0 (sub_18043FEF0.c)
 *     sub_1804B8800 @ 0x1804B8800 (sub_1804B8800.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180203E58(unsigned int a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = 0;
  v4 = 10000LL * a1;
  if ( is_mul_ok(a1, 0x2710uLL)
    && (GetSystemTimeAsFileTime(&SystemTimeAsFileTime),
        v4 + *(_QWORD *)&SystemTimeAsFileTime >= *(unsigned __int64 *)&SystemTimeAsFileTime) )
  {
    *a2 = v4 + *(_QWORD *)&SystemTimeAsFileTime;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v3;
}
