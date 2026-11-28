/*
 * XREFs of sub_18039C9B0 @ 0x18039C9B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

__int64 __fastcall sub_18039C9B0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1804A20A8(a1 + 192, *(_QWORD *)(a1 - 104));
  *(_QWORD *)(a1 - 104) = a2;
  return result;
}
