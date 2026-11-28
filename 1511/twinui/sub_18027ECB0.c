/*
 * XREFs of sub_18027ECB0 @ 0x18027ECB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DC890 @ 0x1801DC890 (sub_1801DC890.c)
 */

__int64 __fastcall sub_18027ECB0(__int64 a1, volatile signed __int32 *a2, _QWORD *a3)
{
  IUnknown *v3; // rbx
  int v5; // eax

  *a3 = 0LL;
  v3 = (IUnknown *)(a1 - 120);
  v5 = sub_1801DC890(a1 - 120, a2);
  return sub_1801DC828(v3, v5, a3);
}
