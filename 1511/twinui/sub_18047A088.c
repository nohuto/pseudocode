/*
 * XREFs of sub_18047A088 @ 0x18047A088
 * Callers:
 *     sub_180479744 @ 0x180479744 (sub_180479744.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020A168 @ 0x18020A168 (sub_18020A168.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18047A088(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 1LL;
  *(_QWORD *)a1 = &off_180693C80;
  *(_QWORD *)(a1 + 8) = off_180693D18;
  *(_QWORD *)(a1 + 16) = off_180693C48;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = &off_180693D80;
  *(_QWORD *)(a1 + 8) = off_180693E18;
  *(_QWORD *)(a1 + 16) = off_180693D48;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  sub_18020A168(a1 + 72, 0);
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  return a1;
}
