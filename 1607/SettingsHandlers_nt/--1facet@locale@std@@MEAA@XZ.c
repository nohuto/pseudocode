/*
 * XREFs of ??1facet@locale@std@@MEAA@XZ @ 0x180025C68
 * Callers:
 *     _std::locale::_Locimp::_Locimp_::_1_::dtor$0 @ 0x180046216 (_std--locale--_Locimp--_Locimp_--_1_--dtor$0.c)
 *     _std::locale::_Locimp::_Makeloc_::_1_::dtor$20 @ 0x1800463A0 (_std--locale--_Locimp--_Makeloc_--_1_--dtor$20.c)
 *     _std::moneypunct_char_0_::_Getcat_::_1_::dtor$3 @ 0x180046503 (_std--moneypunct_char_0_--_Getcat_--_1_--dtor$3.c)
 *     _std::numpunct_wchar_t_::_Getcat_::_1_::dtor$2 @ 0x18004654D (_std--numpunct_wchar_t_--_Getcat_--_1_--dtor$2.c)
 *     _std::time_get_char_std::istreambuf_iterator_char_std::char_traits_char_____::_Getcat_::_1_::dtor$2 @ 0x180046597 (_std--time_get_char_std--istreambuf_iterator_char_std--char_traits_char_____--_Getc_ea_180046597.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$28 @ 0x180046963 (_std--locale--_Locimp--_Makewloc_--_1_--dtor$28.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$50 @ 0x18004697B (_std--locale--_Locimp--_Makewloc_--_1_--dtor$50.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$58 @ 0x180046993 (_std--locale--_Locimp--_Makewloc_--_1_--dtor$58.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$64 @ 0x1800469AB (_std--locale--_Locimp--_Makewloc_--_1_--dtor$64.c)
 *     _std::locale::_Locimp::_Makexloc_::_1_::dtor$27 @ 0x180046D8D (_std--locale--_Locimp--_Makexloc_--_1_--dtor$27.c)
 *     _std::locale::_Locimp::_Makexloc_::_1_::dtor$35 @ 0x180046DA5 (_std--locale--_Locimp--_Makexloc_--_1_--dtor$35.c)
 *     _std::locale::_Locimp::_Makexloc_::_1_::dtor$41 @ 0x180046DBD (_std--locale--_Locimp--_Makexloc_--_1_--dtor$41.c)
 *     _std::codecvt_utf8_unsigned_short_1114111_0_::codecvt_utf8_unsigned_short_1114111_0__::_1_::dtor$1 @ 0x180265052 (_std--codecvt_utf8_unsigned_short_1114111_0_--codecvt_utf8_unsigned_short_1114111_0__--_1_--dtor.c)
 *     _std::numpunct_char_::numpunct_char__::_1_::dtor$0 @ 0x18026552A (_std--numpunct_char_--numpunct_char__--_1_--dtor$0.c)
 *     _std::numpunct_unsigned_short_::numpunct_unsigned_short__::_1_::dtor$0 @ 0x180265572 (_std--numpunct_unsigned_short_--numpunct_unsigned_short__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::locale::facet::~facet(std::locale::facet *this)
{
  *(_QWORD *)this = &std::_Facet_base::`vftable';
}
