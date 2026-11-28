/*
 * XREFs of sub_180441B60 @ 0x180441B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18043EC18 @ 0x18043EC18 (sub_18043EC18.c)
 *     sub_1804401D8 @ 0x1804401D8 (sub_1804401D8.c)
 *     sub_180440DD8 @ 0x180440DD8 (sub_180440DD8.c)
 *     sub_18044CAF0 @ 0x18044CAF0 (sub_18044CAF0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180441B60(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  _QWORD v8[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  v8[1] = -2LL;
  v4 = sub_180440DD8(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v8[0] = *(_QWORD *)(a1 + 72);
    sub_18043EC18(v9, v8);
    v6 = sub_18044CAF0(a1, a2);
    v5 = v6;
    if ( v6 >= 0 )
    {
      sub_1800A3830((__int64)v9, 0);
      v5 = 0;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 101, (int)"shell\\twinui\\picker\\apptoapp\\filepickerbasket.cpp", v6);
    }
    sub_1804401D8(v9);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 99, (int)"shell\\twinui\\picker\\apptoapp\\filepickerbasket.cpp", v4);
  }
  return v5;
}
