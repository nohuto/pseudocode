/*
 * XREFs of ??1?$ComPtr@VBufferOverBlob@details@wil@@@WRL@Microsoft@@QEAA@XZ @ 0x1800E33F0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_wil::details::BufferOverBlob_Windows::Storage::Streams::IBuffer_bond::blob_&___ptr64__::_1_::dtor$0 @ 0x1800D6BCB (_Microsoft--WRL--Details--MakeAndInitialize_wil--details--BufferOverBlob_Windows--Storage--Strea.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBuffer@Streams@Storage@Windows@@U?$InterfaceList@UIBufferByteAccess@Streams@Storage@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E93C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBuffer@Streams@Storage@Windows@@U-$Inter_ea_1800E93C0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<wil::details::BufferOverBlob>::~ComPtr<wil::details::BufferOverBlob>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IBuffer,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(result);
  }
  return result;
}
