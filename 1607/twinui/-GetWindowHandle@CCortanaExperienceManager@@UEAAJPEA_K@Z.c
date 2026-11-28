/*
 * XREFs of ?GetWindowHandle@CCortanaExperienceManager@@UEAAJPEA_K@Z @ 0x18004C960
 * Callers:
 *     ?LinkUIATrees@XamlLauncher@@AEAAX_N@Z @ 0x18004E69C (-LinkUIATrees@XamlLauncher@@AEAAX_N@Z.c)
 *     ?SnapshotCpuCyclesUsedByCortana@XamlLauncherState@@AEAAJPEA_K@Z @ 0x18004F5D8 (-SnapshotCpuCyclesUsedByCortana@XamlLauncherState@@AEAAJPEA_K@Z.c)
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CCortanaExperienceManager::GetWindowHandle(
        CCortanaExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v2; // rcx

  v2 = (ExperienceManagerUtils *)*((_QWORD *)this + 60);
  if ( !v2 )
    return 2147947423LL;
  *(_QWORD *)a2 = ExperienceManagerUtils::WindowFromViewWrapper(v2, a2);
  return 0LL;
}
