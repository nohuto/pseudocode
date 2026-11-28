/*
 * XREFs of ext_ms_win_mpr_multipleproviderrouter_l1_1_0_DoBroadcastSystemMessageWorker @ 0x18007C370
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006F510 (ColorRGBToHLS.c)
 */

void __fastcall ext_ms_win_mpr_multipleproviderrouter_l1_1_0_DoBroadcastSystemMessageWorker(
        COLORREF a1,
        WORD *a2,
        WORD *a3,
        WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
}
