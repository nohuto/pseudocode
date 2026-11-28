/*
 * XREFs of ??0versioned_buffer@details@wil@@QEAA@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x1802C2F1C
 * Callers:
 *     _lambda_0f6e9a20f0874bf986d263d5354de522_::operator() @ 0x1802C5468 (_lambda_0f6e9a20f0874bf986d263d5354de522_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::versioned_buffer::versioned_buffer(
        wil::details::versioned_buffer *this,
        Windows::Internal::Storage::Cloud::ICloudStoreData *cloudStoreData)
{
  Windows::Storage::Streams::IBuffer *m_ptr; // rcx
  HRESULT v5; // eax
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  this->m_buffer.m_ptr = 0LL;
  this->m_version = 0LL;
  if ( cloudStoreData )
  {
    m_ptr = this->m_buffer.m_ptr;
    this->m_buffer.m_ptr = 0LL;
    if ( m_ptr )
      m_ptr->Release(m_ptr);
    v5 = cloudStoreData->get_Data(cloudStoreData, (Windows::Storage::Streams::IBuffer **)this);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0xB9u, "internal\\sdk\\inc\\wil\\clouddata.h", v5);
      __debugbreak();
    }
    v6 = cloudStoreData->get_Version(cloudStoreData, &this->m_version);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0xBAu, "internal\\sdk\\inc\\wil\\clouddata.h", v6);
  }
}
