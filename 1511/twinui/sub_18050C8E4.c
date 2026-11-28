/*
 * XREFs of sub_18050C8E4 @ 0x18050C8E4
 * Callers:
 *     sub_18050CD78 @ 0x18050CD78 (sub_18050CD78.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801408A4 @ 0x1801408A4 (sub_1801408A4.c)
 *     sub_1801408E4 @ 0x1801408E4 (sub_1801408E4.c)
 *     sub_18016FBE0 @ 0x18016FBE0 (sub_18016FBE0.c)
 */

__int64 sub_18050C8E4(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  __int64 v13; // [rsp+70h] [rbp+28h]
  __int64 v14; // [rsp+78h] [rbp+30h]
  __int64 v15; // [rsp+80h] [rbp+38h]
  va_list va1; // [rsp+88h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  if ( *(_DWORD *)(a1 + 104) )
  {
    sub_1800E45D0((int)retaddr, 40, (int)"Shell\\inc\\SmartCookie.h", -2147019873);
    return 2147947423LL;
  }
  else
  {
    v6 = sub_18016FBE0();
    v7 = v6;
    if ( v6 >= 0 )
    {
      v11 = a2;
      sub_180007414((__int64 *)va);
      v9[0] = a2;
      sub_180007414(v9);
      v9[1] = (__int64)sub_18016FBF0;
      sub_1801408A4(a1, v8);
      *(_QWORD *)a1 = off_18069CDE8;
      sub_1801408E4((_QWORD *)(a1 + 8), v9);
      *(_QWORD *)(a1 + 96) = a1;
      sub_1800CA7D0(v9);
      sub_1800CA7D0((__int64 *)va);
      return 0LL;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 41, (int)"Shell\\inc\\SmartCookie.h", v6);
      return v7;
    }
  }
}
