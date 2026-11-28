/*
 * XREFs of sub_18029E720 @ 0x18029E720
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18029B0E8 @ 0x18029B0E8 (sub_18029B0E8.c)
 *     sub_18029B184 @ 0x18029B184 (sub_18029B184.c)
 *     sub_18029BA68 @ 0x18029BA68 (sub_18029BA68.c)
 *     sub_18029C294 @ 0x18029C294 (sub_18029C294.c)
 *     sub_18029C718 @ 0x18029C718 (sub_18029C718.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029E720(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  char v8; // dl
  int v9; // eax
  _QWORD v11[40]; // [rsp+30h] [rbp-168h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+0h]

  sub_18029BA68(v11, (char)a2);
  sub_18029B0E8((__int64)v11);
  v6 = *a2 - a1[34];
  if ( *a2 == a1[34] )
    v6 = a2[1] - a1[35];
  if ( v6 )
  {
    sub_18029B184((__int64)v11);
    sub_1800A3830((__int64)v11, 0);
    v7 = 1;
  }
  else
  {
    sub_180008134(a1 + 42, a3);
    v9 = sub_18029C718((__int64)(a1 - 3), v8);
    v7 = v9;
    if ( v9 >= 0 )
    {
      sub_1800A3830((__int64)v11, 0);
      v7 = 0;
    }
    else
    {
      sub_1800E45D0(
        (int)retaddr,
        502,
        (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
        v9);
    }
  }
  sub_18029C294(v11);
  return v7;
}
