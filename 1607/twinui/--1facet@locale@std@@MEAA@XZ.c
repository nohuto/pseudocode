/*
 * XREFs of ??1facet@locale@std@@MEAA@XZ @ 0x1801B45B0
 * Callers:
 *     _std::locale::_Locimp::_Locimp_::_1_::dtor$0 @ 0x1801FD8E6 (_std--locale--_Locimp--_Locimp_--_1_--dtor$0.c)
 *     _std::locale::_Locimp::_Makeloc_::_1_::dtor$20 @ 0x1801FDA4C (_std--locale--_Locimp--_Makeloc_--_1_--dtor$20.c)
 *     _std::time_get_char_std::istreambuf_iterator_char_std::char_traits_char_____::_Getcat_::_1_::dtor$2 @ 0x1801FDC3C (_std--time_get_char_std--istreambuf_iterator_char_std--char_traits_char_____--_Getc_ea_1801FDC3C.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$28 @ 0x1801FE008 (_std--locale--_Locimp--_Makewloc_--_1_--dtor$28.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$50 @ 0x1801FE020 (_std--locale--_Locimp--_Makewloc_--_1_--dtor$50.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$58 @ 0x1801FE038 (_std--locale--_Locimp--_Makewloc_--_1_--dtor$58.c)
 *     _std::locale::_Locimp::_Makewloc_::_1_::dtor$64 @ 0x1801FE050 (_std--locale--_Locimp--_Makewloc_--_1_--dtor$64.c)
 *     _std::locale::_Locimp::_Makexloc_::_1_::dtor$27 @ 0x1801FE470 (_std--locale--_Locimp--_Makexloc_--_1_--dtor$27.c)
 *     _std::locale::_Locimp::_Makexloc_::_1_::dtor$35 @ 0x1801FE488 (_std--locale--_Locimp--_Makexloc_--_1_--dtor$35.c)
 *     _std::locale::_Locimp::_Makexloc_::_1_::dtor$41 @ 0x1801FE4A0 (_std--locale--_Locimp--_Makexloc_--_1_--dtor$41.c)
 *     _std::numpunct_unsigned_short_::numpunct_unsigned_short__::_1_::dtor$0 @ 0x1803739BE (_std--numpunct_unsigned_short_--numpunct_unsigned_short__--_1_--dtor$0.c)
 *     _std::codecvt_utf8_unsigned_short_1114111_0_::codecvt_utf8_unsigned_short_1114111_0__::_1_::dtor$1 @ 0x1803BF492 (_std--codecvt_utf8_unsigned_short_1114111_0_--codecvt_utf8_unsigned_short_1114111_0__--_1_--dtor.c)
 *     _std::numpunct_char_::numpunct_char__::_1_::dtor$0 @ 0x1803BFA12 (_std--numpunct_char_--numpunct_char__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::locale::facet::~facet(std::locale::facet *this)
{
  *(_QWORD *)this = &std::_Facet_base::`vftable';
}
