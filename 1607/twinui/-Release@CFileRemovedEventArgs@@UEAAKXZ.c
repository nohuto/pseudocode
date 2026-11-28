/*
 * XREFs of ?Release@CFileRemovedEventArgs@@UEAAKXZ @ 0x18027DE60
 * Callers:
 *     ?Release@CFileRemovedEventArgs@@W7EAAKXZ @ 0x1801E8560 (-Release@CFileRemovedEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileRemovedEventArgs::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
