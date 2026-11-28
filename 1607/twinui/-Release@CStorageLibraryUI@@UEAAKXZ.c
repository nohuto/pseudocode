/*
 * XREFs of ?Release@CStorageLibraryUI@@UEAAKXZ @ 0x1800C7110
 * Callers:
 *     ?Release@CStorageLibraryUI@@W7EAAKXZ @ 0x1801EBFC0 (-Release@CStorageLibraryUI@@W7EAAKXZ.c)
 *     ?Release@CStorageLibraryUI@@WBA@EAAKXZ @ 0x1801EBFD0 (-Release@CStorageLibraryUI@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CStorageLibraryUI::Release(CStorageLibraryUI *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::IStorageLibrary,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(this);
}
