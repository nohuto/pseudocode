/*
 * XREFs of sub_180297F15 @ 0x180297F15
 * Callers:
 *     <none>
 * Callees:
 *     sub_180297B98 @ 0x180297B98 (sub_180297B98.c)
 */

void __fastcall sub_180297F15(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    sub_180297B98(*(_QWORD **)(a2 + 136));
  }
}
