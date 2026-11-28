/*
 * XREFs of ?IsVisible@EdgeUiHint@@UEAA_NXZ @ 0x180350370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall EdgeUiHint::IsVisible(EdgeUiHint *this)
{
  return *((_QWORD *)this + 3) != 0LL;
}
