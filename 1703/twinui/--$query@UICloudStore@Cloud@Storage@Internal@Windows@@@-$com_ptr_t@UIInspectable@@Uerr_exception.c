/*
 * XREFs of ??$query@UICloudStore@Cloud@Storage@Internal@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x18029D2D8
 * Callers:
 *     ??$ActivateInstance@UICloudStore@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x18029C778 (--$ActivateInstance@UICloudStore@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-$com_ptr_t@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy> *__fastcall wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Internal::Storage::Cloud::ICloudStore>(
        wil::com_ptr_t<IInspectable,wil::err_exception_policy> *this,
        wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy> *result)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = this->m_ptr->QueryInterface(this->m_ptr, &GUID_a60c113b_c2ce_4ef4_99a4_2b867c465b4a, (void **)result);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x15CAu, "internal\\sdk\\inc\\wil\\ResultMacros.h", v3);
    __debugbreak();
  }
  return result;
}
