/*
 * XREFs of sub_180284188 @ 0x180284188
 * Callers:
 *     sub_180283F80 @ 0x180283F80 (sub_180283F80.c)
 * Callees:
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180284188(__int64 a1)
{
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)a1 = &off_18066A530;
  *(_QWORD *)(a1 + 8) = off_18066A4F0;
  *(_QWORD *)(a1 + 16) = off_18066A510;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  sub_1801142A0(a1 + 32);
  *(_QWORD *)a1 = &off_18066A5A0;
  *(_QWORD *)(a1 + 8) = off_18066A560;
  *(_QWORD *)(a1 + 16) = off_18066A580;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  return a1;
}
