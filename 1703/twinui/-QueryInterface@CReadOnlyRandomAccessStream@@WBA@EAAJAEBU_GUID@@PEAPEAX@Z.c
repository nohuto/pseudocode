/*
 * XREFs of ?QueryInterface@CReadOnlyRandomAccessStream@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180139A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadOnlyRandomAccessStream::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IRandomAccessStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IInputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IOutputStream,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
           (CReadOnlyRandomAccessStream *)(a1 - 16),
           a2,
           a3);
}
