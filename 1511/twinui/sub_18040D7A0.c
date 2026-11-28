/*
 * XREFs of sub_18040D7A0 @ 0x18040D7A0
 * Callers:
 *     sub_180407AB4 @ 0x180407AB4 (sub_180407AB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802483F4 @ 0x1802483F4 (sub_1802483F4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18040D7A0(__int64 a1, _DWORD *a2)
{
  *(_QWORD *)(a1 + 24) = 1LL;
  *(_QWORD *)a1 = &off_1806863F8;
  *(_QWORD *)(a1 + 8) = off_1806863D8;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = &off_180686A58;
  *(_QWORD *)(a1 + 8) = off_180686A38;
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
