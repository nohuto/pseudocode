/*
 * XREFs of sub_1803DBC40 @ 0x1803DBC40
 * Callers:
 *     sub_1803D8670 @ 0x1803D8670 (sub_1803D8670.c)
 *     sub_1803D8780 @ 0x1803D8780 (sub_1803D8780.c)
 *     sub_1803D88E0 @ 0x1803D88E0 (sub_1803D88E0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803D43E4 @ 0x1803D43E4 (sub_1803D43E4.c)
 *     sub_1803D5E9C @ 0x1803D5E9C (sub_1803D5E9C.c)
 */

__int64 __fastcall sub_1803DBC40(__int64 a1, __int64 a2, __int64 *a3)
{
  _QWORD *v5; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v5 = sub_1803D43E4(&v8, **(_QWORD ***)(a1 + 272), *(_QWORD **)(a1 + 272), a2);
  if ( *v5 == *(_QWORD *)(a1 + 272) )
  {
    sub_1800E45D0(
      (int)retaddr,
      1319,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      -2147023728);
    return 2147943568LL;
  }
  else
  {
    sub_1803D5E9C(a3, (__int64 *)(*v5 + 24LL));
    return 0LL;
  }
}
