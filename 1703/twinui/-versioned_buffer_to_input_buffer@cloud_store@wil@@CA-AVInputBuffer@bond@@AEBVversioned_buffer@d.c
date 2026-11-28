/*
 * XREFs of ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1802D0570
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1802C0330 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$query@UIBufferByteAccess@Streams@Storage@Windows@@@?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIBufferByteAccess@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x1802BFA40 (--$query@UIBufferByteAccess@Streams@Storage@Windows@@@-$com_ptr_t@UIBuffer@Streams@Storage@Windo.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1802C2B38 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bond::InputBuffer *__fastcall wil::cloud_store::versioned_buffer_to_input_buffer(
        bond::InputBuffer *result,
        const wil::details::versioned_buffer *versionedBuffer)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  boost::detail::sp_counted_base *pi; // rbx
  bond::blob blob; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int length; // [rsp+88h] [rbp+28h] BYREF
  wil::com_ptr_t<Windows::Storage::Streams::IBufferByteAccess,wil::err_exception_policy> bufferByteAccess; // [rsp+90h] [rbp+30h] BYREF
  unsigned __int8 *data; // [rsp+98h] [rbp+38h] BYREF

  v4 = versionedBuffer->m_buffer.m_ptr->get_Length(versionedBuffer->m_buffer.m_ptr, &length);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x39Du, "internal\\sdk\\inc\\wil\\clouddata.h", v4);
    __debugbreak();
  }
  wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::query<Windows::Storage::Streams::IBufferByteAccess>(
    &versionedBuffer->m_buffer,
    &bufferByteAccess);
  v5 = bufferByteAccess.m_ptr->Buffer(bufferByteAccess.m_ptr, &data);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x3A1u, "internal\\sdk\\inc\\wil\\clouddata.h", v5);
    __debugbreak();
  }
  blob.m_buffer = 0LL;
  blob.m_content = (const char *)data;
  blob.m_length = length;
  bond::blob::blob(&result->m_blob, &blob);
  result->m_pointer = 0;
  if ( blob.m_buffer.pn.pi_ )
  {
    if ( _InterlockedExchangeAdd(&blob.m_buffer.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
    {
      pi = blob.m_buffer.pn.pi_;
      blob.m_buffer.pn.pi_->dispose(blob.m_buffer.pn.pi_);
      if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
        blob.m_buffer.pn.pi_->destroy(blob.m_buffer.pn.pi_);
    }
  }
  if ( bufferByteAccess.m_ptr )
    bufferByteAccess.m_ptr->Release(bufferByteAccess.m_ptr);
  return result;
}
