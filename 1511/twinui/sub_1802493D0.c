/*
 * XREFs of sub_1802493D0 @ 0x1802493D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180248358 @ 0x180248358 (sub_180248358.c)
 */

__int64 sub_1802493D0(__int64 a1, ...)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v3[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v4; // [rsp+68h] [rbp+18h] BYREF
  va_list va; // [rsp+68h] [rbp+18h]
  _DWORD *v6; // [rsp+70h] [rbp+20h] BYREF
  va_list va1; // [rsp+70h] [rbp+20h]
  _BYTE *v8; // [rsp+78h] [rbp+28h] BYREF
  va_list va2; // [rsp+78h] [rbp+28h]
  va_list va3; // [rsp+80h] [rbp+30h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _DWORD *);
  va_copy(va3, va2);
  v8 = va_arg(va3, _BYTE *);
  *v6 = 0;
  v3[0] = a1;
  *v8 = 0;
  va_copy((va_list)v2, va1);
  va_copy((va_list)&v2[1], va2);
  va_copy((va_list)&v3[1], va);
  va_copy((va_list)&v3[2], va1);
  va_copy((va_list)&v3[3], va2);
  return sub_180248358(a1, (__int64)v3, (__int64)v2);
}
