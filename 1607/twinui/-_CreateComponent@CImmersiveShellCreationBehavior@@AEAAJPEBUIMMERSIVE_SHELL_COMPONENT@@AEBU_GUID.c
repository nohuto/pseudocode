/*
 * XREFs of ?_CreateComponent@CImmersiveShellCreationBehavior@@AEAAJPEBUIMMERSIVE_SHELL_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D634
 * Callers:
 *     ?CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z @ 0x18015D060 (-CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_CreateComponentWithSxs@CImmersiveShellCreationBehavior@@AEAAJ_NPEBUIMMERSIVE_SHELL_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D114 (-_CreateComponentWithSxs@CImmersiveShellCreationBehavior@@AEAAJ_NPEBUIMMERSIVE_SHELL_COMPONENT@@.c)
 */

__int64 __fastcall CImmersiveShellCreationBehavior::_CreateComponent(
        void ***this,
        const struct IMMERSIVE_SHELL_COMPONENT *a2,
        const struct _GUID *a3,
        void **a4)
{
  return CImmersiveShellCreationBehavior::_CreateComponentWithSxs(this, (__int64)a2, a2, a3, a4);
}
