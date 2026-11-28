/*
 * XREFs of _std::_Ref_count_obj_Microsoft::Diagnostics::CETWForwarder_::_Ref_count_obj_Microsoft::Diagnostics::CETWForwarder___GUID_const_&___ptr64_int_unsigned_char_bool_unsigned_short_const_(&___ptr64)[31]__::_1_::dtor$2 @ 0x18005362E
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Ref_count_obj_Microsoft::Diagnostics::CETWForwarder_::_Ref_count_obj_Microsoft::Diagnostics::CETWForwarder___GUID_const_____ptr64_int_unsigned_char_bool_unsigned_short_const______ptr64__31___::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
      (Microsoft::Diagnostics::CWideStringStream *)(a2 + 80),
      a2);
  }
}
