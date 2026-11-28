/*
 * XREFs of ?__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z @ 0x1801001CC
 * Callers:
 *     ?get_deleter@?$sp_counted_impl_pd@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@VNo_Op@?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@23@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x1802CE660 (-get_deleter@-$sp_counted_impl_pd@PEAV-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall __crtTypeinfoOperatorEquality_Stub(const type_info *_Lhs, const type_info *_Rhs)
{
  return type_info::operator==(_Lhs, _Rhs);
}
