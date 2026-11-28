/*
 * XREFs of sub_180429B68 @ 0x180429B68
 * Callers:
 *     sub_180429144 @ 0x180429144 (sub_180429144.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020A168 @ 0x18020A168 (sub_18020A168.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180429B68(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 1LL;
  *(_QWORD *)a1 = &off_18068A7D8;
  *(_QWORD *)(a1 + 8) = off_18068A9D8;
  *(_QWORD *)(a1 + 16) = off_18068A9F8;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = &off_18068AB60;
  *(_QWORD *)(a1 + 8) = off_18068AB08;
  *(_QWORD *)(a1 + 16) = off_18068AB28;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  sub_18020A168(a1 + 72, 0);
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  return a1;
}
