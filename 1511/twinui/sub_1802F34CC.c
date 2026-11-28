/*
 * XREFs of sub_1802F34CC @ 0x1802F34CC
 * Callers:
 *     sub_1802F3444 @ 0x1802F3444 (sub_1802F3444.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F34CC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r15
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = &off_180657FF8;
  sub_1800968B0((_QWORD *)(a1 + 16));
  v6 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180671E98;
  *(_QWORD *)(a1 + 8) = off_180671E70;
  *(_QWORD *)(a1 + 16) = off_180671F90;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  *(_QWORD *)a1 = &off_180671F00;
  *(_QWORD *)(a1 + 8) = off_180671F68;
  *(_QWORD *)(a1 + 16) = off_180671F90;
  *(_QWORD *)(a1 + 48) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 56) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_DWORD *)(a1 + 64) = 0;
  InitializeSRWLock((PSRWLOCK)(a1 + 72));
  *(_DWORD *)(a1 + 80) = 0;
  result = a1;
  *(_DWORD *)(a1 + 84) = 0;
  return result;
}
