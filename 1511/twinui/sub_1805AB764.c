/*
 * XREFs of sub_1805AB764 @ 0x1805AB764
 * Callers:
 *     sub_1805AA710 @ 0x1805AA710 (sub_1805AA710.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805AB764(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 592) == 2 )
    *(_QWORD *)(a1 + 584) = GetTickCount64();
}
