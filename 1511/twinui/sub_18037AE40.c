/*
 * XREFs of sub_18037AE40 @ 0x18037AE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_18037AE40(__int64 a1, int a2)
{
  __int64 v2; // r8
  bool result; // al

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
  {
    result = a2 != 0;
    *(_BYTE *)(v2 + 80) = a2 != 0;
  }
  return result;
}
