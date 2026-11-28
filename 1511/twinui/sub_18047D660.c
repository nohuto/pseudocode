/*
 * XREFs of sub_18047D660 @ 0x18047D660
 * Callers:
 *     sub_180486550 @ 0x180486550 (sub_180486550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180407FD8 @ 0x180407FD8 (sub_180407FD8.c)
 *     sub_18047D738 @ 0x18047D738 (sub_18047D738.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18047D660(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // rax
  int v5; // r9d
  int v6; // edx
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  sub_180008184(&v10);
  v2 = 0LL;
  v10 = 0LL;
  v3 = 0;
  sub_180407FD8(&v11);
  v4 = v11;
  if ( v11 )
  {
    v2 = v11;
    v11 = 0LL;
    v10 = v4;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_180008184(&v11);
  if ( v3 >= 0 )
  {
    v7 = sub_18047D738(a1, v2);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v3 = 0;
      goto LABEL_10;
    }
    v5 = v7;
    v6 = 1417;
  }
  else
  {
    v5 = v3;
    v6 = 1416;
  }
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v5);
LABEL_10:
  sub_180008184(&v10);
  return (unsigned int)v3;
}
