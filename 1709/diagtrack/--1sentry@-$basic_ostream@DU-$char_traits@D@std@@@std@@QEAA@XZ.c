/*
 * XREFs of ??1sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x180063C04
 * Callers:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x1800621EC (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     _std::operator___std::char_traits_char____::_1_::dtor$0 @ 0x1800623A8 (_std--operator___std--char_traits_char____--_1_--dtor$0.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x1800BEBD0 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     _std::_Insert_string_char_std::char_traits_char__unsigned___int64__::_1_::dtor$0 @ 0x1800BED97 (_std--_Insert_string_char_std--char_traits_char__unsigned___int64__--_1_--dtor$0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x1801352F8 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     _std::operator___std::char_traits_char____::_1_::dtor$0_0 @ 0x180135494 (_std--operator___std--char_traits_char____--_1_--dtor$0_0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::ostream::sentry::~sentry(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rax

  if ( !std::uncaught_exception() )
    std::ostream::_Osfx(*a1);
  result = std::ios::rdbuf(*a1 + *(int *)(*(_QWORD *)*a1 + 4LL));
  if ( result )
  {
    v3 = std::ios::rdbuf(*a1 + *(int *)(*(_QWORD *)*a1 + 4LL));
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
