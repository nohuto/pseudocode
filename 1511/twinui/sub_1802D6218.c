/*
 * XREFs of sub_1802D6218 @ 0x1802D6218
 * Callers:
 *     sub_1802D62FC @ 0x1802D62FC (sub_1802D62FC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D6218(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 56) = off_18066F328;
  *(_QWORD *)a1 = off_18066F720;
  *(_QWORD *)(a1 + 8) = off_18066F788;
  *(_QWORD *)(a1 + 16) = off_18066F800;
  *(_QWORD *)(a1 + 24) = off_18066F858;
  *(_QWORD *)(a1 + 32) = off_18066F7A8;
  *(_QWORD *)(a1 + 40) = off_18066F7E0;
  *(_QWORD *)(a1 + 48) = off_18066F518;
  *(_QWORD *)(a1 + 56) = off_18066F538;
  *(_QWORD *)(a1 + 64) = off_18066F4C0;
  *(_QWORD *)(a1 + 72) = off_18066F4F0;
  *(_QWORD *)(a1 + 80) = off_18066F6D0;
  *(_QWORD *)(a1 + 88) = off_18066F700;
  *(_DWORD *)(a1 + 100) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
