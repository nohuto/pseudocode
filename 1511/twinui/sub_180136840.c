/*
 * XREFs of sub_180136840 @ 0x180136840
 * Callers:
 *     sub_1800203A0 @ 0x1800203A0 (sub_1800203A0.c)
 *     sub_18002093C @ 0x18002093C (sub_18002093C.c)
 *     sub_180020D9C @ 0x180020D9C (sub_180020D9C.c)
 *     sub_1800CF1A0 @ 0x1800CF1A0 (sub_1800CF1A0.c)
 *     sub_1800CF1C4 @ 0x1800CF1C4 (sub_1800CF1C4.c)
 *     sub_1800E5CAC @ 0x1800E5CAC (sub_1800E5CAC.c)
 *     sub_1800F10A0 @ 0x1800F10A0 (sub_1800F10A0.c)
 *     sub_18014A45C @ 0x18014A45C (sub_18014A45C.c)
 *     sub_1801741BA @ 0x1801741BA (sub_1801741BA.c)
 *     sub_1801E2B6C @ 0x1801E2B6C (sub_1801E2B6C.c)
 *     sub_18022A83C @ 0x18022A83C (sub_18022A83C.c)
 *     sub_18027DFB0 @ 0x18027DFB0 (sub_18027DFB0.c)
 *     sub_180283678 @ 0x180283678 (sub_180283678.c)
 *     sub_1804E419C @ 0x1804E419C (sub_1804E419C.c)
 *     sub_1804E5280 @ 0x1804E5280 (sub_1804E5280.c)
 * Callees:
 *     sub_180136870 @ 0x180136870 (sub_180136870.c)
 */

__int64 __fastcall sub_180136840(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180136870(v1);
  }
  return result;
}
