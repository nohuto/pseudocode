/*
 * XREFs of ?get_deleter@?$sp_counted_impl_pd@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@VNo_Op@?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@23@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x180277310
 * Callers:
 *     <none>
 * Callees:
 *     ?__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z @ 0x18001DFA8 (-__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z.c)
 */

__int64 __fastcall boost::detail::sp_counted_impl_pd<boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>> *,boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::No_Op>::get_deleter(
        __int64 a1,
        const struct type_info *a2)
{
  int v3; // eax
  __int64 v4; // rdx

  v3 = __crtTypeinfoOperatorEquality_Stub(
         a2,
         (const struct type_info *)&boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::No_Op `RTTI Type Descriptor');
  v4 = 0LL;
  if ( v3 )
    return a1 + 24;
  return v4;
}
