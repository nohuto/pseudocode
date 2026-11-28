/*
 * XREFs of ??1facet@locale@std@@MEAA@XZ @ 0x1800265E8
 * Callers:
 *     _std::locale::_Locimp::_Locimp_::_1_::dtor$0 @ 0x180049940 (_std--locale--_Locimp--_Locimp_--_1_--dtor$0.c)
 *     _std::locale::_Locimp::_Makeloc_::_1_::dtor$20 @ 0x180049A4C (_std--locale--_Locimp--_Makeloc_--_1_--dtor$20.c)
 *     _std::moneypunct_char_0_::_Getcat_::_1_::dtor$3 @ 0x180049BAD (_std--moneypunct_char_0_--_Getcat_--_1_--dtor$3.c)
 *     _std::numpunct_wchar_t_::_Getcat_::_1_::dtor$2 @ 0x180049BFD (_std--numpunct_wchar_t_--_Getcat_--_1_--dtor$2.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$28 @ 0x180049FB1 (_std--locale--_Locimp--_Makewloc_--_1_--dtor$28.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$50 @ 0x180049FC9 (_std--locale--_Locimp--_Makewloc_--_1_--dtor$50.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$58 @ 0x180049FE1 (_std--locale--_Locimp--_Makewloc_--_1_--dtor$58.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$64 @ 0x180049FF9 (_std--locale--_Locimp--_Makewloc_--_1_--dtor$64.c)
 *     _std::time_get_char_std::istreambuf_iterator_char_std::char_traits_char_____::_Getcat_::_1_::dtor$2 @ 0x18004A278 (_std--time_get_char_std--istreambuf_iterator_char_std--char_traits_char_____--_Getc_ea_18004A278.c)
 *     _std::locale::_Locimp::_Makexloc_::_1_::dtor$27 @ 0x18004A3F4 (_std--locale--_Locimp--_Makexloc_--_1_--dtor$27.c)
 *     _std::locale::_Locimp::_Makexloc_::_1_::dtor$35 @ 0x18004A40C (_std--locale--_Locimp--_Makexloc_--_1_--dtor$35.c)
 *     _std::locale::_Locimp::_Makexloc_::_1_::dtor$41 @ 0x18004A424 (_std--locale--_Locimp--_Makexloc_--_1_--dtor$41.c)
 *     _std::numpunct_char_::numpunct_char__::_1_::dtor$0 @ 0x1800E213E (_std--numpunct_char_--numpunct_char__--_1_--dtor$0.c)
 *     _std::wstring_convert_std::codecvt_utf8_unsigned_short_1114111_0__unsigned_short_std::allocator_unsigned_short__std::allocator_char___::wstring_convert_std::codecvt_utf8_unsigned_short_1114111_0__unsigned_short_std::allocator_unsigned_short__std::allocator_char____::_1_::dtor$5 @ 0x1800E22E9 (_std--wstring_convert_std--codecvt_utf8_unsigned_short_1114111_0__unsigned_short_st_ea_1800E22E9.c)
 *     _std::numpunct_unsigned_short_::numpunct_unsigned_short__::_1_::dtor$0 @ 0x180126C4E (_std--numpunct_unsigned_short_--numpunct_unsigned_short__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::locale::facet::~facet(std::locale::facet *this)
{
  *(_QWORD *)this = &std::_Facet_base::`vftable';
}
