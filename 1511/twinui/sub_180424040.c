/*
 * XREFs of sub_180424040 @ 0x180424040
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042938C @ 0x18042938C (sub_18042938C.c)
 */

__int64 sub_180424040(__int64 a1, __int64 a2, int a3, ...)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 v8; // [rsp+60h] [rbp+28h] BYREF
  va_list va1; // [rsp+60h] [rbp+28h]
  __int64 v10; // [rsp+68h] [rbp+30h] BYREF
  va_list va2; // [rsp+68h] [rbp+30h]
  __int64 v12; // [rsp+70h] [rbp+38h]
  va_list va3; // [rsp+78h] [rbp+40h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v10 = va_arg(va3, _QWORD);
  v12 = va_arg(va3, _QWORD);
  v5 = a3;
  v4 = a2;
  return sub_18042938C(v12, (unsigned int)&v5, (unsigned int)&v4, (unsigned int)va, (__int64)va1, (__int64)va2);
}
