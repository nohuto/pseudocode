/*
 * XREFs of ?CanScroll@CSwitchItemGrid@@UEAA_NXZ @ 0x180143080
 * Callers:
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x180141E00 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSwitchItemGrid::CanScroll(CSwitchItemGrid *this)
{
  return *((_BYTE *)this + 540);
}
