/*
 * XREFs of sub_1800FC770 @ 0x1800FC770
 * Callers:
 *     sub_1800FD214 @ 0x1800FD214 (sub_1800FD214.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F9874 @ 0x1800F9874 (sub_1800F9874.c)
 */

__int64 __fastcall sub_1800FC770(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  sub_1800B55AC(a1 + 3, a2);
  sub_1800B55AC(a1 + 4, a3);
  sub_1800D14D8(a1 + 5, a4);
  v8 = sub_1800F9874(a1 + 7, a5);
  v9 = v8;
  if ( v8 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      185,
      (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      v8);
  return v9;
}
