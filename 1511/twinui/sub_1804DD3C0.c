/*
 * XREFs of sub_1804DD3C0 @ 0x1804DD3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804DBF50 @ 0x1804DBF50 (sub_1804DBF50.c)
 */

__int64 __fastcall sub_1804DD3C0(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = a2;
  sub_1804DBF50(v3, &v5, a3);
  return 0LL;
}
