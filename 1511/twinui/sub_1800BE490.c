/*
 * XREFs of sub_1800BE490 @ 0x1800BE490
 * Callers:
 *     sub_1800D5FD0 @ 0x1800D5FD0 (sub_1800D5FD0.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800BE130 @ 0x1800BE130 (sub_1800BE130.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800BE490(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  sub_1800B55AC((__int64 *)(a1 + 56), a2);
  if ( !*(_QWORD *)(a1 + 56) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 112) )
    return 0LL;
  v3 = sub_1800BE130(a1, *(_QWORD *)(a1 + 104));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 398LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", (unsigned int)v3);
  return v4;
}
