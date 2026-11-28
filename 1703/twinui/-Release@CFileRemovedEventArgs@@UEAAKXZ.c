/*
 * XREFs of ?Release@CFileRemovedEventArgs@@UEAAKXZ @ 0x180391920
 * Callers:
 *     ?Release@CFileRemovedEventArgs@@W7EAAKXZ @ 0x180135380 (-Release@CFileRemovedEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileRemovedEventArgs::Release(CFileUpdateRequestedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)this);
}
