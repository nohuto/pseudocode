/*
 * XREFs of sub_180389494 @ 0x180389494
 * Callers:
 *     sub_180389C98 @ 0x180389C98 (sub_180389C98.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180389514 @ 0x180389514 (sub_180389514.c)
 */

__int64 __fastcall sub_180389494(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180658718;
  *(_QWORD *)a1 = &off_18067C710;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18067C7F0;
  *(_QWORD *)(a1 + 16) = 0LL;
  sub_180389514(a1 + 24);
  return a1;
}
