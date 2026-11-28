/*
 * XREFs of sub_18004B5E0 @ 0x18004B5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_18004B5E0(_BYTE *a1)
{
  if ( CoCancelCall(*(_DWORD *)a1, 0) >= 0 )
    a1[4] = 1;
}
