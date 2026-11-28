/*
 * XREFs of sub_18026EDD8 @ 0x18026EDD8
 * Callers:
 *     sub_180264F3C @ 0x180264F3C (sub_180264F3C.c)
 * Callees:
 *     sub_18026CB10 @ 0x18026CB10 (sub_18026CB10.c)
 *     sub_18026CC28 @ 0x18026CC28 (sub_18026CC28.c)
 *     sub_18026CD40 @ 0x18026CD40 (sub_18026CD40.c)
 *     sub_18026CE58 @ 0x18026CE58 (sub_18026CE58.c)
 *     sub_18026CF70 @ 0x18026CF70 (sub_18026CF70.c)
 *     sub_18026D088 @ 0x18026D088 (sub_18026D088.c)
 *     sub_18026D1A0 @ 0x18026D1A0 (sub_18026D1A0.c)
 *     sub_18026D2B8 @ 0x18026D2B8 (sub_18026D2B8.c)
 */

__int64 sub_18026EDD8(int a1, ...)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 v8; // [rsp+48h] [rbp+18h] BYREF
  va_list va; // [rsp+48h] [rbp+18h]
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  va_list va1; // [rsp+50h] [rbp+20h]
  __int64 v12; // [rsp+58h] [rbp+28h] BYREF
  va_list va2; // [rsp+58h] [rbp+28h]
  _QWORD *v14; // [rsp+60h] [rbp+30h]
  _DWORD *v15; // [rsp+68h] [rbp+38h] BYREF
  va_list va3; // [rsp+68h] [rbp+38h]
  va_list va4; // [rsp+70h] [rbp+40h] BYREF

  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  v14 = va_arg(va3, _QWORD *);
  va_copy(va4, va3);
  v15 = va_arg(va4, _DWORD *);
  *v15 = 0;
  if ( !a1 )
    return sub_18026CC28(v14, (__int64 *)va, (__int64 *)va1, (__int64 *)va2, (__int64 *)va3);
  v1 = a1 - 1;
  if ( !v1 )
    return sub_18026CF70(v14, (__int64 *)va, (__int64 *)va1, (__int64 *)va2, (__int64 *)va3);
  v2 = v1 - 1;
  if ( !v2 )
    return sub_18026CD40(v14, (__int64 *)va, (__int64 *)va1, (__int64 *)va2, (__int64 *)va3);
  v3 = v2 - 1;
  if ( !v3 )
    return sub_18026CE58(v14, (__int64 *)va, (__int64 *)va1, (__int64 *)va2, (__int64 *)va3);
  v4 = v3 - 1;
  if ( !v4 )
    return sub_18026D088(v14, (__int64 *)va, (__int64 *)va1, (__int64 *)va2, (__int64 *)va3);
  v5 = v4 - 1;
  if ( !v5 )
    return sub_18026D1A0(v14, (__int64 *)va, (__int64 *)va1, (__int64 *)va2, (__int64 *)va3);
  v6 = v5 - 1;
  if ( !v6 )
    return sub_18026CB10(v14, (__int64 *)va, (__int64 *)va1, (__int64 *)va2, (__int64 *)va3);
  if ( v6 == 1 )
    return sub_18026D2B8(v14, (__int64 *)va, (__int64 *)va1, (__int64 *)va2, (__int64 *)va3);
  *v14 = 0LL;
  return 2147942487LL;
}
