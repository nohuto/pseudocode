/*
 * XREFs of ?ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@@Z @ 0x18017F0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1@Z @ 0x18017F10C (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 */

HRESULT __fastcall HostedApplicationExperienceManager::ActivateApplicationForDesigner(
        HostedApplicationExperienceManager *this,
        const wchar_t *appUserModelId,
        const wchar_t *contractId,
        IInspectable *contractActivatedEventArgs,
        IHostedApplicationActivationManagerPrivateCallbacks *callback)
{
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (HostedApplicationExperienceManager *)((char *)this - 104),
           appUserModelId,
           contractId,
           contractActivatedEventArgs,
           callback,
           (ActivateApplicationForExperienceOptions)16,
           0LL);
}
