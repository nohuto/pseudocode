/*
 * XREFs of ?Release@CTargetFileRequest@@UEAAKXZ @ 0x180391910
 * Callers:
 *     ?Release@CSharePickerExperienceManager@@WBI@EAAKXZ @ 0x1801305F0 (-Release@CSharePickerExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CSharePickerExperienceManager@@WCA@EAAKXZ @ 0x180130600 (-Release@CSharePickerExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAKXZ @ 0x180130D30 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@CCurrentLocationRequest@@WBA@EAAKXZ @ 0x180135370 (-Release@CCurrentLocationRequest@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTargetFileRequest::Release(CTargetFileRequest *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
