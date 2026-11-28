/*
 * XREFs of ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1800D30CC
 * Callers:
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::at_::_1_::catch$25 @ 0x18008DA94 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_18008DA94.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::at_::_1_::catch$25_0 @ 0x1800D6296 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_1800D6296.c)
 * Callees:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800284B4 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18002877C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180028850 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::operator+<char>(void **Src, __int64 a2, _QWORD *a3)
{
  Src[2] = 0LL;
  Src[3] = (void *)15;
  *(_BYTE *)Src = 0;
  std::string::reserve(Src, a3[2] + 5LL);
  std::string::append(Src, "key '", 5uLL);
  std::string::append(Src, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return Src;
}
