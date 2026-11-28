/*
 * XREFs of ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180299538
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x18029892C (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1802A4568 (-versioned_buffer_to_input_buffer@cloud_store@wil@@CA-AVInputBuffer@bond@@AEBVversioned_buffer@d.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::blob::blob(bond::blob *this, const bond::blob *__that)
{
  boost::detail::sp_counted_base *pi; // rax

  this->m_buffer.px = __that->m_buffer.px;
  pi = __that->m_buffer.pn.pi_;
  this->m_buffer.pn.pi_ = pi;
  if ( pi )
    _InterlockedIncrement(&pi->use_count_);
  this->m_content = __that->m_content;
  this->m_length = __that->m_length;
}
