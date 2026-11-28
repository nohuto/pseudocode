/*
 * XREFs of ?get_IsExplicitDismissEnabled@CCortanaExperienceManager@@UEAAJPEAE@Z @ 0x1800F8850
 * Callers:
 *     ?IsCortanaExplicitDismissEnabled@XamlLauncherState@@UEAA_NXZ @ 0x18004F230 (-IsCortanaExplicitDismissEnabled@XamlLauncherState@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCortanaExperienceManager::get_IsExplicitDismissEnabled(
        CCortanaExperienceManager *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 438);
  return 0LL;
}
