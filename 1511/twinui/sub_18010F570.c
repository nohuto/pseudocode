/*
 * XREFs of sub_18010F570 @ 0x18010F570
 * Callers:
 *     sub_180013968 @ 0x180013968 (sub_180013968.c)
 *     sub_18010F218 @ 0x18010F218 (sub_18010F218.c)
 *     sub_18010F4A8 @ 0x18010F4A8 (sub_18010F4A8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010F570(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180658348;
  *(_QWORD *)(a1 + 8) = &off_180658020;
  *(_QWORD *)a1 = off_18060B910;
  *(_QWORD *)(a1 + 8) = off_18060B898;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
