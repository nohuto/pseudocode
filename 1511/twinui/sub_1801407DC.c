/*
 * XREFs of sub_1801407DC @ 0x1801407DC
 * Callers:
 *     sub_1800D7C60 @ 0x1800D7C60 (sub_1800D7C60.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801408A4 @ 0x1801408A4 (sub_1801408A4.c)
 *     sub_1801408E4 @ 0x1801408E4 (sub_1801408E4.c)
 *     sub_180166890 @ 0x180166890 (sub_180166890.c)
 */

__int64 sub_1801407DC(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 v13; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, _QWORD);
  if ( *(_DWORD *)(a1 + 104) )
  {
    sub_1800E45D0((int)retaddr, 40, (int)"Shell\\inc\\smartcookie.h", -2147019873);
    return 2147947423LL;
  }
  else
  {
    if ( v13 )
      v5 = v13 + 80;
    else
      v5 = 0LL;
    v6 = sub_180166890(a2, v5);
    v7 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0((int)retaddr, 41, (int)"Shell\\inc\\smartcookie.h", v6);
      return v7;
    }
    else
    {
      v11 = a2;
      sub_180007414((__int64 *)va);
      v9[0] = a2;
      sub_180007414(v9);
      v9[1] = (__int64)sub_18016B8A0;
      sub_1801408A4(a1);
      *(_QWORD *)a1 = off_1806179C8;
      sub_1801408E4(a1 + 8, v9);
      *(_QWORD *)(a1 + 96) = a1;
      sub_180008184(v9);
      sub_180008184((__int64 *)va);
      return 0LL;
    }
  }
}
