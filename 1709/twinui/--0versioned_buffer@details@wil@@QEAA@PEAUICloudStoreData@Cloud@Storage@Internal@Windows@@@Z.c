/*
 * XREFs of ??0versioned_buffer@details@wil@@QEAA@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x18029973C
 * Callers:
 *     _lambda_17df5c4893933ecfb925b87cd542c5af_::operator() @ 0x18029AA08 (_lambda_17df5c4893933ecfb925b87cd542c5af_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
      wil::details::in1diag3::_Throw_Hr(retaddr, 0xCAu, "internal\\sdk\\inc\\wil\\clouddata.h", v5);
      __debugbreak();
    }
    v6 = cloudStoreData->get_Version(cloudStoreData, &this->m_version);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0xCBu, "internal\\sdk\\inc\\wil\\clouddata.h", v6);
  }
}
