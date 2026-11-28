/*
 * XREFs of sub_18048E1D0 @ 0x18048E1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 */

__int64 __fastcall sub_18048E1D0(__int64 a1)
{
  signed int v1; // eax
  unsigned int v2; // ebx

  v1 = sub_1804902A8(
         *(_QWORD *)(a1 + 16),
         *(unsigned int *)(a1 + 24),
         *(_QWORD *)(a1 + 32),
         *(_QWORD *)(a1 + 40),
         *(_QWORD *)(a1 + 48),
         *(_QWORD *)(a1 + 80));
  v2 = v1;
  if ( v1 < 0 )
    sub_1801F59E4(v1);
  return v2;
}
