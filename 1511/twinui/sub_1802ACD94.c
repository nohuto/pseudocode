/*
 * XREFs of sub_1802ACD94 @ 0x1802ACD94
 * Callers:
 *     sub_1802AAE30 @ 0x1802AAE30 (sub_1802AAE30.c)
 *     sub_1802AC850 @ 0x1802AC850 (sub_1802AC850.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802A9A30 @ 0x1802A9A30 (sub_1802A9A30.c)
 */

__int64 sub_1802ACD94(__int64 a1, __int64 a2, ...)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v5; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v6; // [rsp+48h] [rbp-8h] BYREF
  __int64 v7; // [rsp+60h] [rbp+10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+20h] BYREF
  va_list va; // [rsp+70h] [rbp+20h]
  __int64 v10; // [rsp+78h] [rbp+28h] BYREF
  va_list va1; // [rsp+78h] [rbp+28h]
  __int64 *v12; // [rsp+80h] [rbp+30h]
  va_list va2; // [rsp+88h] [rbp+38h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  v12 = va_arg(va2, __int64 *);
  v7 = a1;
  v6 = 0LL;
  v5 = 0LL;
  v2 = PicRetrieveFileInfo(a2, 16LL, &v6);
  if ( v2 >= 0 )
  {
    LODWORD(v7) = 0;
    v2 = sub_1802A9A30(&v5, &v7, (__int64 *)va1, v6 + 2, v6 + 1, v6, (__int64 *)va);
    PicFreeFileInfo(v6);
    if ( v2 >= 0 )
    {
      v3 = v5;
      v5 = 0LL;
      *v12 = v3;
    }
  }
  sub_180008184(&v5);
  return (unsigned int)v2;
}
