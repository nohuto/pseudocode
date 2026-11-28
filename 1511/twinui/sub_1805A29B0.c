/*
 * XREFs of sub_1805A29B0 @ 0x1805A29B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A2BDC @ 0x1805A2BDC (sub_1805A2BDC.c)
 */

__int64 __fastcall sub_1805A29B0(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // rdx

  v2 = sub_1805A2BDC();
  LOBYTE(v3) = 1;
  return sub_1805A370C(*(_QWORD *)(a1 + 8), v3, v2);
}
