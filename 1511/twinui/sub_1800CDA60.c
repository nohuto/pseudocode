/*
 * XREFs of sub_1800CDA60 @ 0x1800CDA60
 * Callers:
 *     sub_1800CD8EC @ 0x1800CD8EC (sub_1800CD8EC.c)
 *     sub_1800CD9C8 @ 0x1800CD9C8 (sub_1800CD9C8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CDA60(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FC0;
  *(_QWORD *)a1 = off_1805F32B8;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
