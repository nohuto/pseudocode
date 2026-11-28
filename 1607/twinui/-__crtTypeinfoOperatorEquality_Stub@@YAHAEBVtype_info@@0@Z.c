/*
 * XREFs of ?__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z @ 0x1801AC804
 * Callers:
 *     ?get_deleter@?$sp_counted_impl_pd@PEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@VNo_Op@?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@23@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x1803D4070 (-get_deleter@-$sp_counted_impl_pd@PEAV-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall __crtTypeinfoOperatorEquality_Stub(const struct type_info *a1, const struct type_info *a2)
{
  return type_info::operator==(a1, a2);
}
