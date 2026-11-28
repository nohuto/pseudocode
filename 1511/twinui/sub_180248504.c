/*
 * XREFs of sub_180248504 @ 0x180248504
 * Callers:
 *     sub_180249310 @ 0x180249310 (sub_180249310.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180248504(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r14

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180664220;
  *(_QWORD *)(a1 + 8) = off_1806642D0;
  *(_QWORD *)(a1 + 16) = off_180664298;
  *(_QWORD *)(a1 + 32) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &off_1806643E8;
  *(_QWORD *)(a1 + 8) = off_1806643A8;
  *(_QWORD *)(a1 + 16) = off_180664370;
  *(_QWORD *)(a1 + 40) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = a2[22];
  return a1;
}
