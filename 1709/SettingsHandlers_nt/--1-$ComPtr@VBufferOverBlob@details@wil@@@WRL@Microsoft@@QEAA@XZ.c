/*
 * XREFs of ??1?$ComPtr@VBufferOverBlob@details@wil@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C9800
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_wil::details::BufferOverBlob_Windows::Storage::Streams::IBuffer_bond::blob_&___ptr64__::_1_::dtor$2 @ 0x1800C6637 (_Microsoft--WRL--Details--MakeAndInitialize_wil--details--BufferOverBlob_Windows--S_ea_1800C6637.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@Storage@Windows@@UIBufferByteAccess@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CC470 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuf_ea_1800CC470.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<wil::details::BufferOverBlob>::~ComPtr<wil::details::BufferOverBlob>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
