/*
 * XREFs of ?AddRef@CDevicesFlowExperienceManager@@WCA@EAAKXZ @ 0x180104920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDevicesFlowExperienceManager::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::AddRef((CTargetFileRequest *)(a1 - 32));
}
