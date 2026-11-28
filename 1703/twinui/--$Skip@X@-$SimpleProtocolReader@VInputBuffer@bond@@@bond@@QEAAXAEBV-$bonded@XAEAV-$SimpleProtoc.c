/*
 * XREFs of ??$Skip@X@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x1802BA810
 * Callers:
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@@Z @ 0x1802B9E58 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@V.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1802BA1A0 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@XAEAV-$SimpleProtocolReader@.c)
 * Callees:
 *     ??$Read@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@?$ParserInheritance@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@2@@Z @ 0x1802B3504 (--$Read@V-$To@UVoid@bond@@V-$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@-$Parse_ea_1802B3504.c)
 *     ??$_SelectProtocolAndApply@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@1@@Z @ 0x1802BD180 (--$_SelectProtocolAndApply@V-$To@UVoid@bond@@V-$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@-.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall bond::SimpleProtocolReader<bond::InputBuffer>::Skip<void>(
        bond::SimpleProtocolReader<bond::InputBuffer> *this,
        bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &> *bonded)
{
  bool m_base; // al
  bond::To<bond::Void,bond::RequiredFieldValiadator<bond::Void> > transform; // [rsp+20h] [rbp-38h] BYREF
  bond::detail::ParserInheritance<bond::SimpleProtocolReader<bond::InputBuffer> &,bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &> > v4; // [rsp+30h] [rbp-28h] BYREF
  bond::SimpleProtocolReader<bond::InputBuffer> *empty; // [rsp+60h] [rbp+8h] OVERLAPPED BYREF

  empty = this;
  transform.m_var = (bond::Void *)&empty;
  if ( bonded->m_schema.type->bonded_type )
  {
    bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>::_SelectProtocolAndApply<bond::To<bond::Void,bond::RequiredFieldValiadator<bond::Void>>>(
      bonded,
      &transform);
  }
  else
  {
    v4.m_input = bonded->m_data;
    m_base = bonded->m_base;
    bonded->m_skip = 0;
    v4.m_base = m_base;
    bond::detail::ParserInheritance<bond::SimpleProtocolReader<bond::InputBuffer> &,bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>>::Read<bond::To<bond::Void,bond::RequiredFieldValiadator<bond::Void>>>(
      &v4,
      (bond::RuntimeSchema *)&bonded->m_schema,
      &transform);
  }
}
