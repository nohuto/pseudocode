/*
 * XREFs of ?ShouldAnimateMoveForType@VirtualDesktopAddAnimationCoordinator@@MEAA_NW4AnimationCoordinatorItemType@@PEA_N@Z @ 0x18043D9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall VirtualDesktopAddAnimationCoordinator::ShouldAnimateMoveForType(__int64 a1, int a2, bool *a3)
{
  char v3; // cl

  v3 = 0;
  *a3 = a2 == 8;
  if ( ((a2 - 3) & 0xFFFFFFFA) == 0 )
    return a2 != 4;
  return v3;
}
