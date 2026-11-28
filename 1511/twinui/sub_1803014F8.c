/*
 * XREFs of sub_1803014F8 @ 0x1803014F8
 * Callers:
 *     sub_1803016E8 @ 0x1803016E8 (sub_1803016E8.c)
 * Callees:
 *     sub_1802FC86C @ 0x1802FC86C (sub_1802FC86C.c)
 *     sub_180301650 @ 0x180301650 (sub_180301650.c)
 *     sub_1804C8FAC @ 0x1804C8FAC (sub_1804C8FAC.c)
 */

__int64 sub_1803014F8(_QWORD *a1, __int64 *a2, ...)
{
  int v4; // eax
  unsigned __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF
  va_list va; // [rsp+40h] [rbp+18h]
  unsigned __int64 v9; // [rsp+48h] [rbp+20h] BYREF
  va_list va1; // [rsp+48h] [rbp+20h]
  va_list va2; // [rsp+50h] [rbp+28h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  v4 = sub_180301650(a1, a2, v7, (unsigned __int64 *)va1);
  v5 = v9;
  if ( v4 >= 0 )
  {
    while ( v5 < a1[1] && !(unsigned int)sub_1802FC86C((__int64)va, *(_QWORD *)(*a1 + 8 * v5), *a2) )
      ++v5;
  }
  return sub_1804C8FAC(a1, a2, v5);
}
