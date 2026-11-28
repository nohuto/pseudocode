/*
 * XREFs of sub_180348FD0 @ 0x180348FD0
 * Callers:
 *     sub_180349030 @ 0x180349030 (sub_180349030.c)
 *     sub_18034CAC8 @ 0x18034CAC8 (sub_18034CAC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180348FD0(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180676C78;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
