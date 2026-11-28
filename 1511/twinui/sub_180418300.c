/*
 * XREFs of sub_180418300 @ 0x180418300
 * Callers:
 *     <none>
 * Callees:
 *     sub_180410B34 @ 0x180410B34 (sub_180410B34.c)
 *     sub_180410EB4 @ 0x180410EB4 (sub_180410EB4.c)
 */

__int64 sub_180418300(__int64 a1, unsigned int a2, ...)
{
  __int64 i; // r8
  int v4; // ebx
  __int64 v5; // rsi
  int v6; // eax
  _QWORD v8[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9[6]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+88h] [rbp+28h] BYREF
  __int64 v11; // [rsp+90h] [rbp+30h] BYREF
  va_list va; // [rsp+90h] [rbp+30h]
  _DWORD *v13; // [rsp+98h] [rbp+38h] BYREF
  va_list va1; // [rsp+98h] [rbp+38h]
  va_list va2; // [rsp+A0h] [rbp+40h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _DWORD *);
  v10 = a2;
  *v13 = 0;
  for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
    *(_DWORD *)(v11 + 4 * i) = 0;
  v4 = *(_DWORD *)(a1 + 72);
  v5 = *(_QWORD *)(a1 + 56);
  va_copy((va_list)v8, va1);
  va_copy((va_list)&v8[1], va);
  v9[1] = (__int64)&v10;
  va_copy((va_list)&v9[2], va);
  va_copy((va_list)&v9[3], va1);
  v9[4] = (__int64)v8;
  v9[0] = a1;
  if ( v4 >= 0 )
  {
    v6 = sub_180410B34(v9);
    v4 = v6;
    if ( *(_DWORD *)(a1 + 76) != *(_DWORD *)(v5 + 112) )
    {
      *(_DWORD *)(a1 + 72) = -2147483636;
      if ( v6 < 0 )
      {
        RoTransformError((unsigned int)v6, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        sub_180410EB4((__int64)v8);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v4, 0LL);
  }
  return (unsigned int)v4;
}
