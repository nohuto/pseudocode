/*
 * XREFs of sub_1802FA230 @ 0x1802FA230
 * Callers:
 *     sub_1802F80BC @ 0x1802F80BC (sub_1802F80BC.c)
 *     sub_1802F831C @ 0x1802F831C (sub_1802F831C.c)
 *     sub_1802F850C @ 0x1802F850C (sub_1802F850C.c)
 *     sub_1802F87B4 @ 0x1802F87B4 (sub_1802F87B4.c)
 *     sub_1802F899C @ 0x1802F899C (sub_1802F899C.c)
 *     sub_1802F8B6C @ 0x1802F8B6C (sub_1802F8B6C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FA230(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = off_180672838;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = a4;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
