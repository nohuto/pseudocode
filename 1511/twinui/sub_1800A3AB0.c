/*
 * XREFs of sub_1800A3AB0 @ 0x1800A3AB0
 * Callers:
 *     sub_1800A2F80 @ 0x1800A2F80 (sub_1800A2F80.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800A3AB0(__int64 a1, int a2)
{
  bool v2; // zf

  v2 = dword_18075A06C == a2;
  dword_18075A06C = a2;
  return v2;
}
