/*
 * XREFs of sub_1800D54C0 @ 0x1800D54C0
 * Callers:
 *     sub_18001B400 @ 0x18001B400 (sub_18001B400.c)
 *     sub_1800D53B8 @ 0x1800D53B8 (sub_1800D53B8.c)
 * Callees:
 *     sub_18001850C @ 0x18001850C (sub_18001850C.c)
 *     sub_180018694 @ 0x180018694 (sub_180018694.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800D5390 @ 0x1800D5390 (sub_1800D5390.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1800D54C0(__int64 a1, char a2)
{
  int v5; // eax
  HWND v6; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 32), &v8);
  *(_BYTE *)(a1 + 120) = a2;
  if ( a2 )
  {
    v5 = sub_180018694(a1 - 64);
    if ( v5 < 0 )
    {
      sub_180145174(retaddr, 122LL, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)v5);
      v6 = *(HWND *)(a1 + 24);
      *(_BYTE *)(a1 + 120) = 0;
      ShowWindow(v6, 0);
    }
    sub_18001850C(a1 - 64);
  }
  else
  {
    ShowWindow(*(HWND *)(a1 + 24), 0);
    sub_1800D5390(a1 - 64);
  }
  sub_180133920(&v8);
  return 0LL;
}
