/*
 * XREFs of ?Read@InputBuffer@bond@@QEAAXAEAVblob@2@I@Z @ 0x1802C77BC
 * Callers:
 *     ??$ReadBlob@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YA?AVblob@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1802B3F58 (--$ReadBlob@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YA-AVblob@1@AEAV-$Si.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1802C6628 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

void __fastcall bond::InputBuffer::Read(bond::InputBuffer *this, bond::blob *blob, unsigned int size)
{
  __int64 m_pointer; // r14
  boost::detail::sp_counted_base *pi; // rax
  const char *px; // rcx
  boost::detail::sp_counted_base *v9; // rdi
  const char *v10; // rax

  m_pointer = this->m_pointer;
  if ( size > this->m_blob.m_length - (int)m_pointer )
    bond::InputBuffer::EofException(this, size);
  pi = this->m_blob.m_buffer.pn.pi_;
  px = this->m_blob.m_buffer.px;
  if ( pi )
    _InterlockedIncrement(&pi->use_count_);
  blob->m_buffer.px = px;
  v9 = blob->m_buffer.pn.pi_;
  blob->m_buffer.pn.pi_ = pi;
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(&v9->use_count_, 0xFFFFFFFF) == 1 )
    {
      v9->dispose(v9);
      if ( _InterlockedExchangeAdd(&v9->weak_count_, 0xFFFFFFFF) == 1 )
        v9->destroy(v9);
    }
  }
  v10 = &this->m_blob.m_content[m_pointer];
  blob->m_length = size;
  blob->m_content = v10;
  this->m_pointer += size;
}
