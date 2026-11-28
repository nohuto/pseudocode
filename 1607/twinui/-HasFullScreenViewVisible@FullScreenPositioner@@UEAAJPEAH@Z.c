/*
 * XREFs of ?HasFullScreenViewVisible@FullScreenPositioner@@UEAAJPEAH@Z @ 0x1800909A0
 * Callers:
 *     ?IsFullScreenViewVisible@TabletModePositioner@@AEAA_NXZ @ 0x18005833C (-IsFullScreenViewVisible@TabletModePositioner@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FullScreenPositioner::HasFullScreenViewVisible(FullScreenPositioner *this, int *a2)
{
  *a2 = *((_QWORD *)this + 12) != 0LL;
  return 0LL;
}
