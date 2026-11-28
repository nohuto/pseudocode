/*
 * XREFs of _std::_Ref_count_obj_Microsoft::Diagnostics::CETWForwarder_::_Ref_count_obj_Microsoft::Diagnostics::CETWForwarder___GUID_const_&___ptr64___int64_unsigned_char_bool_unsigned_short_const_____ptr64_const_&___ptr64__::_1_::dtor$2 @ 0x180096AB2
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038ED0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Ref_count_obj_Microsoft::Diagnostics::CETWForwarder_::_Ref_count_obj_Microsoft::Diagnostics::CETWForwarder___GUID_const_____ptr64___int64_unsigned_char_bool_unsigned_short_const_____ptr64_const_____ptr64__::_1_::dtor_2(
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
