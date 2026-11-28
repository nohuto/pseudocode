/*
 * XREFs of ?CreateComponent@CoCreateInstanceImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18015E180
 * Callers:
 *     ?CreateComponent@CImmersiveShellCreationBehavior@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18015D220 (-CreateComponent@CImmersiveShellCreationBehavior@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CoCreateInstanceImmersiveShellComponentCreator::CreateComponent(
        CoCreateInstanceImmersiveShellComponentCreator *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **ppv)
{
  return CoCreateInstance(a2, 0LL, 1u, a3, ppv);
}
