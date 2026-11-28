/*
 * XREFs of sub_180299100 @ 0x180299100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18029767C @ 0x18029767C (sub_18029767C.c)
 *     sub_1802977C8 @ 0x1802977C8 (sub_1802977C8.c)
 *     sub_180297B98 @ 0x180297B98 (sub_180297B98.c)
 *     sub_1802980EC @ 0x1802980EC (sub_1802980EC.c)
 *     sub_180299BE0 @ 0x180299BE0 (sub_180299BE0.c)
 */

__int64 __fastcall sub_180299100(__int64 a1)
{
  HSTRING v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v7; // [rsp+20h] [rbp-168h] BYREF
  HSTRING v8; // [rsp+28h] [rbp-160h] BYREF
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  sub_180299BE0(a1 + 432, v9);
  v2 = *(HSTRING *)(a1 + 264);
  v7 = 0LL;
  v8 = v2;
  v3 = sub_1802977C8(&v7, &v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = sub_18029767C(a1 + 8, a1 - 64, v7);
    v4 = v3;
    if ( v3 >= 0 )
    {
      sub_1802980EC(a1 - 64);
      sub_18010D850((__int64)v9, 0);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 388;
  }
  else
  {
    v5 = 387;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v3);
LABEL_7:
  sub_180008184(&v7);
  sub_180297B98(v9);
  return v4;
}
