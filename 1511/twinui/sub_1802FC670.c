/*
 * XREFs of sub_1802FC670 @ 0x1802FC670
 * Callers:
 *     sub_1802FC6D0 @ 0x1802FC6D0 (sub_1802FC6D0.c)
 *     sub_1802FD5A8 @ 0x1802FD5A8 (sub_1802FD5A8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FC670(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180672A40;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
