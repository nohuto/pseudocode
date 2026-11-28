/*
 * XREFs of _bond::detail::ReadBlob_bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802524DA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$base_from_member@V?$shared_ptr@V?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@@boost@@$0A@@boost@@QEAA@XZ @ 0x180266750 (--1-$base_from_member@V-$shared_ptr@V-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@.c)
 */

__int64 __fastcall bond::detail::ReadBlob_bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return boost::base_from_member<boost::shared_ptr<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>>,0>::~base_from_member<boost::shared_ptr<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>>,0>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
