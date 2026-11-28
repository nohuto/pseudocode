/*
 * XREFs of ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x18029892C
 * Callers:
 *     _lambda_17df5c4893933ecfb925b87cd542c5af_::operator() @ 0x18029AA08 (_lambda_17df5c4893933ecfb925b87cd542c5af_--operator().c)
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180085F90 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180293820 (--$Deserialize@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$Compac.c)
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x180294344 (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180299538 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18029F7F4 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1802A4568 (-versioned_buffer_to_input_buffer@cloud_store@wil@@CA-AVInputBuffer@bond@@AEBVversioned_buffer@d.c)
 */

// Hidden C++ exception states: #wind=3
wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *__fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>(
        wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *result,
        const wil::details::versioned_buffer *versionedBuffer,
        wil::cloud_store_load_options a3)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *v4; // rsi
  Windows::Storage::Streams::IBuffer *m_ptr; // rcx
  Windows::Storage::Streams::IBuffer *v6; // rdi
  bond *v7; // rcx
  const char *v8; // r9
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v10; // rdi
  Windows::Storage::Streams::IBuffer *v12; // rcx
  bond::CompactBinaryReader<bond::InputBuffer> reader; // [rsp+28h] [rbp-B0h] BYREF
  bond::InputBuffer inputBuffer; // [rsp+58h] [rbp-80h] BYREF
  __int64 v15; // [rsp+80h] [rbp-58h]
  bond::CompactBinaryReader<bond::InputBuffer> v16; // [rsp+88h] [rbp-50h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]
  wil::cloud_store_load_options value; // [rsp+F0h] [rbp+18h] BYREF

  value = a3;
  v15 = -2LL;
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
      bond::blob::blob(&reader.m_input.m_blob, &inputBuffer.m_blob);
      reader.m_input.m_pointer = inputBuffer.m_pointer;
      reader.m_version = 1;
      bond::InputBuffer::Read<unsigned short>(&reader.m_input, (unsigned __int16 *)&value);
      bond::InputBuffer::Read<unsigned short>(&reader.m_input, &reader.m_version);
      if ( (_WORD)value != 16963 || reader.m_version > 2u )
        bond::UnknownProtocolException(v7);
      bond::blob::blob(&v16.m_input.m_blob, &reader.m_input.m_blob);
      v16.m_input.m_pointer = reader.m_input.m_pointer;
      v16.m_version = reader.m_version;
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer>>(
        &v16,
        v4);
      v4->m_isDefault = 0;
      if ( reader.m_input.m_blob.m_buffer.pn.pi_ )
      {
        if ( _InterlockedExchangeAdd(&reader.m_input.m_blob.m_buffer.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
        {
          pi = reader.m_input.m_blob.m_buffer.pn.pi_;
          reader.m_input.m_blob.m_buffer.pn.pi_->dispose(reader.m_input.m_blob.m_buffer.pn.pi_);
          if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
            reader.m_input.m_blob.m_buffer.pn.pi_->destroy(reader.m_input.m_blob.m_buffer.pn.pi_);
        }
      }
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(retaddr, 0x3EAu, "internal\\sdk\\inc\\wil\\clouddata.h", v8);
      v12 = result->m_versionedBuffer.m_buffer.m_ptr;
      result->m_versionedBuffer.m_buffer.m_ptr = 0LL;
      if ( v12 )
        v12->Release(v12);
      result->m_versionedBuffer.m_version = 0LL;
      v4 = result;
    }
    v10 = inputBuffer.m_blob.m_buffer.pn.pi_;
    if ( inputBuffer.m_blob.m_buffer.pn.pi_ )
    {
      if ( _InterlockedExchangeAdd(&inputBuffer.m_blob.m_buffer.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
      {
        v10->dispose(v10);
        if ( _InterlockedExchangeAdd(&v10->weak_count_, 0xFFFFFFFF) == 1 )
          v10->destroy(v10);
      }
    }
  }
  return v4;
}
