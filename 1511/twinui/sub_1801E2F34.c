/*
 * XREFs of sub_1801E2F34 @ 0x1801E2F34
 * Callers:
 *     unknown_libname_147 @ 0x18017652F (unknown_libname_147.c)
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_12 @ 0x180176541 (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_12.c)
 * Callees:
 *     sub_180141140 @ 0x180141140 (sub_180141140.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E2F34(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 (__fastcall *v2)(volatile signed __int32 *); // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v2 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == sub_180141140 )
      return sub_180141140(v1);
    else
      return v2(v1);
  }
  return result;
}
