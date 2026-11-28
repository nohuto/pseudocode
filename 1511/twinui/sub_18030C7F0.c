/*
 * XREFs of sub_18030C7F0 @ 0x18030C7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_18030C7F0(__int64 a1, char a2)
{
  bool result; // al

  result = a2 == 0;
  *(_BYTE *)(a1 + 1334) = a2 == 0;
  return result;
}
