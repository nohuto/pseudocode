/*
 * XREFs of ?Release@CStorageLibraryUI@@UEAAKXZ @ 0x180035660
 * Callers:
 *     ?Release@CStorageLibraryUI@@W7EAAKXZ @ 0x1801383D0 (-Release@CStorageLibraryUI@@W7EAAKXZ.c)
 *     ?Release@CStorageLibraryUI@@WBA@EAAKXZ @ 0x1801383E0 (-Release@CStorageLibraryUI@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CStorageLibraryUI::Release(CStorageLibraryUI *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::IStorageLibrary,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::IStorageLibrary,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *)this);
}
