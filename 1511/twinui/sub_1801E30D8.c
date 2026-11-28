/*
 * XREFs of sub_1801E30D8 @ 0x1801E30D8
 * Callers:
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_1 @ 0x1801734B5 (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_1.c)
 *     sub_180176357 @ 0x180176357 (sub_180176357.c)
 * Callees:
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E30D8(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v2 == sub_1800CD660 )
      return sub_1800CD660(v1);
    else
      return v2(v1);
  }
  return result;
}
