/*
 * XREFs of sub_1805403E0 @ 0x1805403E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805403E0(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = *(_BYTE *)(a1 + 24);
  return sub_180541070(*(_QWORD *)(a1 + 16), a2);
}
