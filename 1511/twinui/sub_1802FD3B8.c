/*
 * XREFs of sub_1802FD3B8 @ 0x1802FD3B8
 * Callers:
 *     sub_1802FD6F0 @ 0x1802FD6F0 (sub_1802FD6F0.c)
 * Callees:
 *     sub_1802FD510 @ 0x1802FD510 (sub_1802FD510.c)
 *     sub_1802FD5F4 @ 0x1802FD5F4 (sub_1802FD5F4.c)
 *     sub_1804C8FAC @ 0x1804C8FAC (sub_1804C8FAC.c)
 */

__int64 sub_1802FD3B8(_QWORD *a1, _QWORD *a2, ...)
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
  v4 = sub_1802FD510(a1, a2, v7, (unsigned __int64 *)va1);
  v5 = v9;
  if ( v4 >= 0 )
  {
    while ( v5 < a1[1] && !(unsigned int)sub_1802FD5F4((__int64 *)va, *(_QWORD *)(*a1 + 8 * v5), *a2) )
      ++v5;
  }
  return sub_1804C8FAC(a1, a2, v5);
}
