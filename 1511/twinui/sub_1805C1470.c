/*
 * XREFs of sub_1805C1470 @ 0x1805C1470
 * Callers:
 *     sub_180171280 @ 0x180171280 (sub_180171280.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C1470(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 28) )
    return 2147549183LL;
  if ( a2 )
    *a2 = *(_QWORD *)(a1 + 492);
  if ( a3 )
    *a3 = *(_QWORD *)(a1 + 500);
  return result;
}
