/*
 * XREFs of ?Activate@DesktopAppXActivator@@UEAAJPEBG00PEAPEAX@Z @ 0x1801D92E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x1801D9310 (-ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z.c)
 */

HRESULT __fastcall DesktopAppXActivator::Activate(
        DesktopAppXActivator *this,
        const wchar_t *applicationUserModelId,
        const wchar_t *packageRelativeExecutable,
        const wchar_t *arguments,
        void **processHandle)
{
  return DesktopAppXActivator::ActivateWithOptions(
           this,
           applicationUserModelId,
           packageRelativeExecutable,
           arguments,
           0,
           0,
           processHandle);
}
