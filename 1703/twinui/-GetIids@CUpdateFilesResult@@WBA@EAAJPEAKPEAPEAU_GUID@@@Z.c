/*
 * XREFs of ?GetIids@CUpdateFilesResult@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801357C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUpdateFilesResult::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetIids(
           (CUpdateFilesResult *)(a1 - 16),
           a2,
           a3);
}
