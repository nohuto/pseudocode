/*
 * XREFs of ?Release@CTargetFileRequest@@UEAAKXZ @ 0x18047C2B0
 * Callers:
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAKXZ @ 0x1801E8540 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@CCurrentLocationRequest@@WBA@EAAKXZ @ 0x1801E8550 (-Release@CCurrentLocationRequest@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTargetFileRequest::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
