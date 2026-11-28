/*
 * XREFs of sub_180440070 @ 0x180440070
 * Callers:
 *     sub_18043E5EC @ 0x18043E5EC (sub_18043E5EC.c)
 *     sub_18043E690 @ 0x18043E690 (sub_18043E690.c)
 *     sub_180440018 @ 0x180440018 (sub_180440018.c)
 *     sub_180441630 @ 0x180441630 (sub_180441630.c)
 *     sub_18044177F @ 0x18044177F (sub_18044177F.c)
 *     sub_18044178B @ 0x18044178B (sub_18044178B.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180440070(__int64 *a1)
{
  __int64 v1; // rsi

  v1 = a1[3];
  if ( v1 )
  {
    a1[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return sub_1800D9E60(a1);
}
