/*
 * XREFs of sub_1800C1E30 @ 0x1800C1E30
 * Callers:
 *     sub_180130908 @ 0x180130908 (sub_180130908.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800C1E30(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  sub_1800B55AC(a1 + 2, a4);
  sub_1800B55AC(a1 + 3, a3);
  sub_1800C08C0(a1 + 4, a2);
  v8 = sub_1800C1758(a1, a5);
  v9 = v8;
  if ( v8 < 0 )
    sub_1800E45D0(retaddr, 53LL, "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp", (unsigned int)v8);
  return v9;
}
