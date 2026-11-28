/*
 * XREFs of _wil::cloud_store::versioned_buffer_to_input_buffer_::_1_::dtor$2 @ 0x1802D06A5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$base_from_member@V?$shared_ptr@V?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@@boost@@$0A@@boost@@QEAA@XZ @ 0x1802C2FE8 (--1-$base_from_member@V-$shared_ptr@V-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@.c)
 */

void __fastcall wil::cloud_store::versioned_buffer_to_input_buffer_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    boost::base_from_member<boost::shared_ptr<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>>,0>::~base_from_member<boost::shared_ptr<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>>,0>(*(bond::blob **)(a2 + 128));
  }
}
