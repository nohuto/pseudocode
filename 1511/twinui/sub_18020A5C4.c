/*
 * XREFs of sub_18020A5C4 @ 0x18020A5C4
 * Callers:
 *     sub_18020A208 @ 0x18020A208 (sub_18020A208.c)
 *     ?dtor$0@?0???1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_7 @ 0x18020A29D (-dtor$0@-0---1ScheduleGroupSegmentBase@details@Concurrency@@UEAA@XZ@4HA_7.c)
 *     sub_18020A2CC @ 0x18020A2CC (sub_18020A2CC.c)
 *     sub_18020A2F4 @ 0x18020A2F4 (sub_18020A2F4.c)
 *     ?dtor$1@?0???1_ExceptionHolder@details@Concurrency@@QEAA@XZ@4HA @ 0x18020A353 (-dtor$1@-0---1_ExceptionHolder@details@Concurrency@@QEAA@XZ@4HA.c)
 *     sub_18020EC18 @ 0x18020EC18 (sub_18020EC18.c)
 *     sub_18020ED39 @ 0x18020ED39 (sub_18020ED39.c)
 *     sub_18021346C @ 0x18021346C (sub_18021346C.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_28 @ 0x180213707 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_180213707.c)
 *     sub_18021374C @ 0x18021374C (sub_18021374C.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_29 @ 0x1802139AE (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_1802139AE.c)
 *     sub_180213D20 @ 0x180213D20 (sub_180213D20.c)
 *     sub_180213FB4 @ 0x180213FB4 (sub_180213FB4.c)
 *     sub_18040A95C @ 0x18040A95C (sub_18040A95C.c)
 *     sub_18040AB68 @ 0x18040AB68 (sub_18040AB68.c)
 *     sub_18040ABA0 @ 0x18040ABA0 (sub_18040ABA0.c)
 *     sub_18040ADAC @ 0x18040ADAC (sub_18040ADAC.c)
 *     sub_18040ADE4 @ 0x18040ADE4 (sub_18040ADE4.c)
 *     sub_18040AFF0 @ 0x18040AFF0 (sub_18040AFF0.c)
 *     sub_18040B028 @ 0x18040B028 (sub_18040B028.c)
 *     sub_18040B234 @ 0x18040B234 (sub_18040B234.c)
 *     sub_18040EB00 @ 0x18040EB00 (sub_18040EB00.c)
 *     sub_1804FED00 @ 0x1804FED00 (sub_1804FED00.c)
 *     sub_1804FED78 @ 0x1804FED78 (sub_1804FED78.c)
 *     sub_180501CE0 @ 0x180501CE0 (sub_180501CE0.c)
 *     sub_180501E00 @ 0x180501E00 (sub_180501E00.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020A5C4(__int64 a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rsi
  __int64 result; // rax
  __int64 v5; // rsi

  v1 = *(volatile signed __int32 **)(a1 + 24);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_18011ABA0 )
      result = sub_18011ABA0(v1);
    else
      result = v3(v1);
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
