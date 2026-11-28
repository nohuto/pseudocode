/*
 * XREFs of ??$query@UIBufferByteAccess@Streams@Storage@Windows@@@?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIBufferByteAccess@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x1802BFA40
 * Callers:
 *     ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1802D0570 (-versioned_buffer_to_input_buffer@cloud_store@wil@@CA-AVInputBuffer@bond@@AEBVversioned_buffer@d.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

wil::com_ptr_t<Windows::Storage::Streams::IBufferByteAccess,wil::err_exception_policy> *__fastcall wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::query<Windows::Storage::Streams::IBufferByteAccess>(
        wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy> *this,
        wil::com_ptr_t<Windows::Storage::Streams::IBufferByteAccess,wil::err_exception_policy> *result)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = this->m_ptr->QueryInterface(this->m_ptr, &GUID_905a0fef_bc53_11df_8c49_001e4fc686da, (void **)result);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x15CAu, "internal\\sdk\\inc\\wil\\ResultMacros.h", v3);
    __debugbreak();
  }
  return result;
}
