/*
 * XREFs of sub_18041A480 @ 0x18041A480
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040A328 @ 0x18040A328 (sub_18040A328.c)
 */

__int64 sub_18041A480(__int64 a1, int a2, ...)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v4[4]; // [rsp+30h] [rbp-20h] BYREF
  int v5; // [rsp+68h] [rbp+18h] BYREF
  _DWORD *v6; // [rsp+70h] [rbp+20h] BYREF
  va_list va; // [rsp+70h] [rbp+20h]
  _BYTE *v8; // [rsp+78h] [rbp+28h] BYREF
  va_list va1; // [rsp+78h] [rbp+28h]
  va_list va2; // [rsp+80h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v6 = va_arg(va1, _DWORD *);
  va_copy(va2, va1);
  v8 = va_arg(va2, _BYTE *);
  v5 = a2;
  *v6 = 0;
  v4[0] = a1;
  *v8 = 0;
  va_copy((va_list)v3, va);
  va_copy((va_list)&v3[1], va1);
  v4[1] = &v5;
  va_copy((va_list)&v4[2], va);
  va_copy((va_list)&v4[3], va1);
  return sub_18040A328(a1, (__int64)v4, (__int64)v3);
}
