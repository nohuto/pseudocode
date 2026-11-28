/*
 * XREFs of ?Release@BufferOverBlob@details@wil@@UEAAKXZ @ 0x1800E9440
 * Callers:
 *     ?Release@BufferOverBlob@details@wil@@W7EAAKXZ @ 0x1800415F0 (-Release@BufferOverBlob@details@wil@@W7EAAKXZ.c)
 *     ?Release@BufferOverBlob@details@wil@@WBA@EAAKXZ @ 0x180041600 (-Release@BufferOverBlob@details@wil@@WBA@EAAKXZ.c)
 *     ?Release@BufferOverBlob@details@wil@@WBI@EAAKXZ @ 0x180041610 (-Release@BufferOverBlob@details@wil@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::details::BufferOverBlob::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IBuffer,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(this);
}
