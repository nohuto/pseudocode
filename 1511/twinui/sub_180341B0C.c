/*
 * XREFs of sub_180341B0C @ 0x180341B0C
 * Callers:
 *     sub_180341B80 @ 0x180341B80 (sub_180341B80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180341B0C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_18069EA30;
  *(_QWORD *)a1 = &off_180676AC8;
  *(_QWORD *)(a1 + 8) = off_180676AA8;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
