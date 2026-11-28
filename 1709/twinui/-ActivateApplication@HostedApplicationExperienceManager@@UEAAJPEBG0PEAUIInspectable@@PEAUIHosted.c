/*
 * XREFs of ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x18017F0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1@Z @ 0x18017F10C (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 */

HRESULT __fastcall HostedApplicationExperienceManager::ActivateApplication(
        HostedApplicationExperienceManager *this,
        const wchar_t *appUserModelId,
        const wchar_t *contractId,
        IInspectable *contractActivatedEventArgs,
        IHostedApplicationActivationManagerPrivateCallbacks *callback,
        IInspectable *legacyWindowFactory)
{
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (HostedApplicationExperienceManager *)((char *)this - 104),
           appUserModelId,
           contractId,
           contractActivatedEventArgs,
           callback,
           legacyWindowFactory != 0LL ? (ActivateApplicationForExperienceOptions)8 : None,
           legacyWindowFactory);
}
