/*
 * XREFs of sub_180036810 @ 0x180036810
 * Callers:
 *     sub_180035C90 @ 0x180035C90 (sub_180035C90.c)
 * Callees:
 *     sub_180036EF4 @ 0x180036EF4 (sub_180036EF4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180036810(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-48h]
  _BYTE v8[8]; // [rsp+28h] [rbp-40h] BYREF
  float v9; // [rsp+30h] [rbp-38h]
  float v10; // [rsp+38h] [rbp-30h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  v4 = sub_180036EF4(a1 + 576, *(_QWORD *)(a1 + 536), *(_QWORD *)(a1 + 528), v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 135LL, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp", (unsigned int)v4);
    return v5;
  }
  else
  {
    LODWORD(v7) = (int)(float)((float)((float)*(int *)(a1 + 368) + v9) + (float)*(int *)(a1 + 372));
    HIDWORD(v7) = (int)v10;
    *a2 = v7;
    return 0LL;
  }
}
