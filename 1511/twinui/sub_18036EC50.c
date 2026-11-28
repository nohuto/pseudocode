/*
 * XREFs of sub_18036EC50 @ 0x18036EC50
 * Callers:
 *     sub_18036BA80 @ 0x18036BA80 (sub_18036BA80.c)
 *     sub_18036E350 @ 0x18036E350 (sub_18036E350.c)
 *     sub_18036F1E0 @ 0x18036F1E0 (sub_18036F1E0.c)
 *     sub_180370790 @ 0x180370790 (sub_180370790.c)
 *     sub_180370AAC @ 0x180370AAC (sub_180370AAC.c)
 *     sub_180372C40 @ 0x180372C40 (sub_180372C40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18036EC50(_DWORD *a1, int a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( (a2 & 0x400) != 0 )
    v2 = 1024;
  if ( (a2 & 0x1000) != 0 )
    v2 += 4 * a1[54] * a1[55];
  if ( (a2 & 0x2000) != 0 )
    v2 += 4 * a1[56] * a1[57];
  if ( (a2 & 0x4000) != 0 )
    v2 += 4 * a1[58] * a1[59];
  if ( (a2 & 0x8000) != 0 )
    v2 += 5124;
  if ( (a2 & 0x10000) != 0 )
    v2 += 4 * a1[60] * a1[61];
  if ( (a2 & 0x20000) != 0 )
    v2 += 128;
  return v2;
}
