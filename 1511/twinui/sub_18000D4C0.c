/*
 * XREFs of sub_18000D4C0 @ 0x18000D4C0
 * Callers:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 * Callees:
 *     sub_18000BF90 @ 0x18000BF90 (sub_18000BF90.c)
 *     sub_18000D710 @ 0x18000D710 (sub_18000D710.c)
 *     sub_18003B03C @ 0x18003B03C (sub_18003B03C.c)
 *     sub_18003B238 @ 0x18003B238 (sub_18003B238.c)
 *     sub_18003B264 @ 0x18003B264 (sub_18003B264.c)
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18000D4C0(__int64 a1, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-180h] BYREF
  __int64 v9; // [rsp+40h] [rbp-168h]
  _BYTE v10[320]; // [rsp+50h] [rbp-158h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+0h]

  sub_18003B03C(v10);
  sub_18003B264(a1 + 440);
  v4 = sub_18000D710(a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 521LL;
LABEL_9:
    sub_1800E45D0(retaddr, v7, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", (unsigned int)v4);
    goto LABEL_5;
  }
  v9 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"StartMode=QFSearchBox&QuerySource=StartButton");
  v4 = sub_1800A5670(a1, v9);
  v5 = v4;
  v9 = 0LL;
  if ( v4 < 0 )
  {
    v7 = 522LL;
    goto LABEL_9;
  }
  *(_BYTE *)(a1 + 745) = 1;
  v4 = sub_18000BF90(a1, a2 == 0 ? 4 : 0, 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 530LL;
    goto LABEL_9;
  }
  sub_18010D850(v10, 0LL);
  v5 = 0;
LABEL_5:
  sub_18003B238(v10);
  return v5;
}
