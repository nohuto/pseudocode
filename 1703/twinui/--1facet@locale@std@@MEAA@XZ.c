/*
 * XREFs of ??1facet@locale@std@@MEAA@XZ @ 0x180107D84
 * Callers:
 *     _std::locale::_Locimp::_Locimp_::_1_::dtor$0 @ 0x1801417D0 (_std--locale--_Locimp--_Locimp_--_1_--dtor$0.c)
 *     _std::locale::_Locimp::_Makeloc_::_1_::dtor$20 @ 0x1801418D0 (_std--locale--_Locimp--_Makeloc_--_1_--dtor$20.c)
 *     _std::time_get_char_std::istreambuf_iterator_char_std::char_traits_char_____::_Getcat_::_1_::dtor$2 @ 0x180141A3D (_std--time_get_char_std--istreambuf_iterator_char_std--char_traits_char_____--_Getc_ea_180141A3D.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$28 @ 0x180141DFD (_std--locale--_Locimp--_Makewloc_--_1_--dtor$28.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$50 @ 0x180141E15 (_std--locale--_Locimp--_Makewloc_--_1_--dtor$50.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$58 @ 0x180141E2D (_std--locale--_Locimp--_Makewloc_--_1_--dtor$58.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$64 @ 0x180141E45 (_std--locale--_Locimp--_Makewloc_--_1_--dtor$64.c)
 *     _std::locale::_Locimp::_Makexloc_::_1_::dtor$27 @ 0x18014220A (_std--locale--_Locimp--_Makexloc_--_1_--dtor$27.c)
 *     _std::locale::_Locimp::_Makexloc_::_1_::dtor$35 @ 0x180142222 (_std--locale--_Locimp--_Makexloc_--_1_--dtor$35.c)
 *     _std::locale::_Locimp::_Makexloc_::_1_::dtor$41 @ 0x18014223A (_std--locale--_Locimp--_Makexloc_--_1_--dtor$41.c)
 *     _std::numpunct_unsigned_short_::numpunct_unsigned_short__::_1_::dtor$0 @ 0x18026F83A (_std--numpunct_unsigned_short_--numpunct_unsigned_short__--_1_--dtor$0.c)
 *     _std::numpunct_char_::numpunct_char__::_1_::dtor$0 @ 0x1802C23DE (_std--numpunct_char_--numpunct_char__--_1_--dtor$0.c)
 *     _std::wstring_convert_std::codecvt_utf8_unsigned_short_1114111_0__unsigned_short_std::allocator_unsigned_short__std::allocator_char___::wstring_convert_std::codecvt_utf8_unsigned_short_1114111_0__unsigned_short_std::allocator_unsigned_short__std::allocator_char____::_1_::dtor$5 @ 0x1802C2629 (_std--wstring_convert_std--codecvt_utf8_unsigned_short_1114111_0__unsigned_short_st_ea_1802C2629.c)
 * Callees:
 *     <none>
 */

void __fastcall std::locale::facet::~facet(std::codecvt_base *this)
{
  this->__vftable = (std::codecvt_base_vtbl *)std::_Facet_base::`vftable';
}
