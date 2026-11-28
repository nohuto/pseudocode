/*
 * XREFs of DoesDesktopHaveWatermarkText @ 0x18001C7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800A79DC (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 */

_BOOL8 DoesDesktopHaveWatermarkText()
{
  return CDesktopWatermark::s_WantWatermark();
}
