/*
 * XREFs of ?GetIids@CCurrentLocationRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180109D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCurrentLocationRequest::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>::GetIids(
           (CCurrentLocationRequest *)(a1 - 16),
           a2,
           a3);
}
