/*
 * XREFs of sub_180534FD4 @ 0x180534FD4
 * Callers:
 *     sub_180535054 @ 0x180535054 (sub_180535054.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180534FD4(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_18069EA30;
  *(_QWORD *)a1 = off_18069EB50;
  *(_QWORD *)(a1 + 8) = off_18069ED88;
  *(_QWORD *)(a1 + 16) = off_18069ED60;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
