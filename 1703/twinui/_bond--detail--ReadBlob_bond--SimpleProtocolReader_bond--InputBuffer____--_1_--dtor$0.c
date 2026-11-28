/*
 * XREFs of _bond::detail::ReadBlob_bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802B3FCB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$base_from_member@V?$shared_ptr@V?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@@boost@@$0A@@boost@@QEAA@XZ @ 0x1802C2FE8 (--1-$base_from_member@V-$shared_ptr@V-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@.c)
 */

void __fastcall bond::detail::ReadBlob_bond::SimpleProtocolReader_bond::InputBuffer____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    boost::base_from_member<boost::shared_ptr<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>>,0>::~base_from_member<boost::shared_ptr<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>>,0>(*(bond::blob **)(a2 + 64));
  }
}
