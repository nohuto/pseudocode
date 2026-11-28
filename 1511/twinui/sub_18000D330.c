/*
 * XREFs of sub_18000D330 @ 0x18000D330
 * Callers:
 *     sub_18000A648 @ 0x18000A648 (sub_18000A648.c)
 * Callees:
 *     sub_18000D75C @ 0x18000D75C (sub_18000D75C.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000D330(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 380) )
    *(_BYTE *)(a1 + 380) = 1;
  v4 = sub_1800AD470(&hstringHeader);
  v5 = sub_18000D75C(a1, *(_QWORD *)(v4 + 24), a2, 0LL);
  v6 = v5;
  v9 = 0LL;
  if ( v5 >= 0 )
    return 0LL;
  sub_1800E45D0(
    retaddr,
    609LL,
    "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (unsigned int)v5);
  return v6;
}
