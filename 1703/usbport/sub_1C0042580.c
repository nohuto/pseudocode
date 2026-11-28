/*
 * XREFs of sub_1C0042580 @ 0x1C0042580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00414CC @ 0x1C00414CC (sub_1C00414CC.c)
 *     sub_1C00415AC @ 0x1C00415AC (sub_1C00415AC.c)
 */

__int64 __fastcall sub_1C0042580(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi

  v1 = *(_QWORD *)(a1 + 968);
  v2 = sub_1C00414CC(v1);
  sub_1C00415AC(v1);
  return v2;
}
