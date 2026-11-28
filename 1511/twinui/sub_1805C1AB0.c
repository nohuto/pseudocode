/*
 * XREFs of sub_1805C1AB0 @ 0x1805C1AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805C2250 @ 0x1805C2250 (sub_1805C2250.c)
 */

__int64 __fastcall sub_1805C1AB0(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 492);
  *(_QWORD *)(a1 + 552) = result;
  *(_BYTE *)(a1 + 548) = a2;
  if ( !a2 )
  {
    *(_BYTE *)(a1 + 28) = 1;
    return sub_1805C2250(a1);
  }
  return result;
}
