/*
 * XREFs of DoesDesktopHaveWatermarkText @ 0x18001B1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18005C4D0 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 */

_BOOL8 DoesDesktopHaveWatermarkText()
{
  return CDesktopWatermark::s_WantWatermark();
}
