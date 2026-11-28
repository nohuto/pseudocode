/*
 * XREFs of sub_1805C2630 @ 0x1805C2630
 * Callers:
 *     sub_1805BD2FC @ 0x1805BD2FC (sub_1805BD2FC.c)
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 * Callees:
 *     sub_18032385C @ 0x18032385C (sub_18032385C.c)
 */

__int64 __fastcall sub_1805C2630(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  return sub_18032385C(&v3, a2);
}
