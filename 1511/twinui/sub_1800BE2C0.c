/*
 * XREFs of sub_1800BE2C0 @ 0x1800BE2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BE320 @ 0x1800BE320 (sub_1800BE320.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800BE2C0(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1800BE320(a1, a2, *(_QWORD *)(a1 + 104));
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(retaddr, 355LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", (unsigned int)v2);
  return v3;
}
