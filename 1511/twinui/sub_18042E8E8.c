/*
 * XREFs of sub_18042E8E8 @ 0x18042E8E8
 * Callers:
 *     sub_18042CAC0 @ 0x18042CAC0 (sub_18042CAC0.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18042E8E8(__int64 a1)
{
  char v2; // al

  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = &off_18068AC68;
  *(_QWORD *)(a1 + 8) = off_18068ABF8;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  v2 = sub_180155C70();
  *(_DWORD *)(a1 + 32) = -2147024875;
  *(_DWORD *)(a1 + 36) = 2;
  *(_DWORD *)(a1 + 40) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 32) = sub_180058198(&stru_18075D890, 2u);
  *(_QWORD *)a1 = &off_18068B2A8;
  *(_QWORD *)(a1 + 8) = off_18068B2D0;
  *(_QWORD *)(a1 + 24) = off_18068B278;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 48) = off_180612C68;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 64) = off_180612C68;
  return a1;
}
