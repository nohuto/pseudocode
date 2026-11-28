/*
 * XREFs of ??1?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@QEAA@XZ @ 0x180189568
 * Callers:
 *     _HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor$10 @ 0x18013AE84 (_HostedApplicationExperienceManager--HandleViewCreated_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IHostedApplication>::~ComPtr<IHostedApplication>(
        Microsoft::WRL::ComPtr<IHostedApplication> *this)
{
  Microsoft::WRL::ComPtr<IHostedApplication>::InternalRelease(this);
}
