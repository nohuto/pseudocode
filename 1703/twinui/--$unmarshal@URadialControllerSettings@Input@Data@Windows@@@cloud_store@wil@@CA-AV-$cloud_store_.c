/*
 * XREFs of ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1802C0330
 * Callers:
 *     _lambda_0f6e9a20f0874bf986d263d5354de522_::operator() @ 0x1802C5468 (_lambda_0f6e9a20f0874bf986d263d5354de522_--operator().c)
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180051908 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Unmarshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@VInputBuffer@bond@@@bond@@YAXVInputBuffer@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1802BB060 (--$Unmarshal@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@VInputBuffe.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1802C2B38 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1802D0570 (-versioned_buffer_to_input_buffer@cloud_store@wil@@CA-AVInputBuffer@bond@@AEBVversioned_buffer@d.c)
 */

// Hidden C++ exception states: #wind=2
wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *__fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>(
        wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *result,
        const wil::details::versioned_buffer *versionedBuffer,
        wil::cloud_store_load_options a3)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *v4; // rdi
  Windows::Storage::Streams::IBuffer *m_ptr; // rcx
  Windows::Storage::Streams::IBuffer *v6; // rsi
  const char *v7; // r9
  boost::detail::sp_counted_base *pi; // rbx
  Windows::Storage::Streams::IBuffer *v10; // rcx
  bond::InputBuffer inputBuffer; // [rsp+30h] [rbp-58h] BYREF
  bond::InputBuffer v12; // [rsp+58h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v4 = result;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(result);
  m_ptr = versionedBuffer->m_buffer.m_ptr;
  v6 = v4->m_versionedBuffer.m_buffer.m_ptr;
  v4->m_versionedBuffer.m_buffer.m_ptr = versionedBuffer->m_buffer.m_ptr;
  if ( m_ptr )
    m_ptr->AddRef(m_ptr);
  if ( v6 )
    v6->Release(v6);
  v4->m_versionedBuffer.m_version = versionedBuffer->m_version;
  if ( versionedBuffer->m_buffer.m_ptr )
  {
    wil::cloud_store::versioned_buffer_to_input_buffer(&inputBuffer, versionedBuffer);
    try
    {
      bond::blob::blob(&v12.m_blob, &inputBuffer.m_blob);
      v12.m_pointer = inputBuffer.m_pointer;
      bond::Unmarshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::InputBuffer>(&v12, v4);
      v4->m_isDefault = 0;
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(retaddr, 0x386u, "internal\\sdk\\inc\\wil\\clouddata.h", v7);
      v10 = result->m_versionedBuffer.m_buffer.m_ptr;
      result->m_versionedBuffer.m_buffer.m_ptr = 0LL;
      if ( v10 )
        v10->Release(v10);
      result->m_versionedBuffer.m_version = 0LL;
      v4 = result;
    }
    pi = inputBuffer.m_blob.m_buffer.pn.pi_;
    if ( inputBuffer.m_blob.m_buffer.pn.pi_ )
    {
      if ( _InterlockedExchangeAdd(&inputBuffer.m_blob.m_buffer.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
      {
        pi->dispose(pi);
        if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
          pi->destroy(pi);
      }
    }
  }
  return v4;
}
