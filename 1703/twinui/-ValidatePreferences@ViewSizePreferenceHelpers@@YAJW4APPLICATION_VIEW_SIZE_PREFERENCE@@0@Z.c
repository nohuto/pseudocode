/*
 * XREFs of ?ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z @ 0x1804D1260
 * Callers:
 *     ?OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1801B6710 (-OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveA.c)
 *     ?OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x1801B68A0 (-OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICA.c)
 *     ?OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1801B69E0 (-OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPL.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewSizePreferenceHelpers::ValidatePreferences(unsigned int avspSource, unsigned int avspTarget)
{
  if ( avspSource > 5 || avspTarget > 4 )
    return 2147942487LL;
  else
    return 0LL;
}
