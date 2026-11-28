/*
 * XREFs of sub_18040EB00 @ 0x18040EB00
 * Callers:
 *     sub_18040A95C @ 0x18040A95C (sub_18040A95C.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_64 @ 0x18040AB8C (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18040AB8C.c)
 *     sub_18040ABA0 @ 0x18040ABA0 (sub_18040ABA0.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_65 @ 0x18040ADD0 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18040ADD0.c)
 *     sub_18040ADE4 @ 0x18040ADE4 (sub_18040ADE4.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_66 @ 0x18040B014 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18040B014.c)
 *     sub_18040B028 @ 0x18040B028 (sub_18040B028.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_67 @ 0x18040B258 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18040B258.c)
 *     sub_18040F854 @ 0x18040F854 (sub_18040F854.c)
 *     sub_1804117C0 @ 0x1804117C0 (sub_1804117C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020A5C4 @ 0x18020A5C4 (sub_18020A5C4.c)
 */

__int64 __fastcall sub_18040EB00(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rdi

  result = sub_18020A5C4((__int64)(a1 + 1));
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
