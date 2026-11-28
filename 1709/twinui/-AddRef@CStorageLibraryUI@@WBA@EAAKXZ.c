/*
 * XREFs of ?AddRef@CStorageLibraryUI@@WBA@EAAKXZ @ 0x18010D0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageLibraryUI::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>>::AddRef((CStorageLibraryUI *)(a1 - 16));
}
