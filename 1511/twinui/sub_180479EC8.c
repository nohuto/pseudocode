/*
 * XREFs of sub_180479EC8 @ 0x180479EC8
 * Callers:
 *     sub_1804795F4 @ 0x1804795F4 (sub_1804795F4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802483F4 @ 0x1802483F4 (sub_1802483F4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180479EC8(__int64 a1, _DWORD *a2)
{
  *(_QWORD *)(a1 + 24) = 1LL;
  *(_QWORD *)a1 = &off_180693BF0;
  *(_QWORD *)(a1 + 8) = off_180693B78;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = &off_180693B20;
  *(_QWORD *)(a1 + 8) = off_180693AA8;
  *(_QWORD *)(a1 + 32) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = a2[22];
  sub_1802483F4((char *)(a1 + 56));
  return a1;
}
