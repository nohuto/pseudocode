/*
 * XREFs of ?QueryInterface@CDevicesFlowExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicesFlowExperienceManager::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDevicesFlowController,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
           (CDevicesFlowExperienceManager *)(a1 - 32),
           a2,
           a3);
}
