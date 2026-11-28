/*
 * XREFs of sub_1802AD804 @ 0x1802AD804
 * Callers:
 *     sub_1802AD6B4 @ 0x1802AD6B4 (sub_1802AD6B4.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 */

__int64 __fastcall sub_1802AD804(__int64 a1)
{
  char v2; // al
  __int64 v3; // rsi
  __int64 result; // rax

  v2 = sub_180155C70();
  *(_DWORD *)(a1 + 24) = -2147024875;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 24) = sub_180058198(&stru_18075D520, 0);
  v3 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18066C7C0;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_18066C830;
  *(_QWORD *)(a1 + 16) = off_18066C800;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
