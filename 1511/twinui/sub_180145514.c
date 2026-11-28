/*
 * XREFs of sub_180145514 @ 0x180145514
 * Callers:
 *     sub_18013AC6C @ 0x18013AC6C (sub_18013AC6C.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180145514(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)a1);
  sub_180112A94(a1 + 24);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806168C8;
  *(_QWORD *)(a1 + 24) = off_1806168A0;
  *(_QWORD *)(a1 + 56) = off_180616838;
  *(_QWORD *)(a1 + 64) = off_180616818;
  *(_QWORD *)(a1 + 104) = off_18061A278;
  *(_DWORD *)(a1 + 116) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
