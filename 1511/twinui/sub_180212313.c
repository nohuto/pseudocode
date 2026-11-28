/*
 * XREFs of sub_180212313 @ 0x180212313
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020A584 @ 0x18020A584 (sub_18020A584.c)
 */

void __fastcall sub_180212313(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    sub_18020A584(*(_QWORD **)(a2 + 184));
  }
}
