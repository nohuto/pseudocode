/*
 * XREFs of sub_1800C0364 @ 0x1800C0364
 * Callers:
 *     sub_1801268B8 @ 0x1801268B8 (sub_1801268B8.c)
 *     sub_1801269C4 @ 0x1801269C4 (sub_1801269C4.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801261D0 @ 0x1801261D0 (sub_1801261D0.c)
 */

__int64 __fastcall sub_1800C0364(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  sub_1801261D0(a1 + 5, a2);
  sub_1800B55AC(a1 + 6, a3);
  v5 = a1[7];
  if ( !v5 )
    v5 = a1[8];
  if ( v5 )
    return 0LL;
  sub_1800E45D0(retaddr, 71LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp", 2147500037LL);
  return 2147500037LL;
}
