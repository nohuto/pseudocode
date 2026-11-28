/*
 * XREFs of sub_1800CA810 @ 0x1800CA810
 * Callers:
 *     sub_180113478 @ 0x180113478 (sub_180113478.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CA810(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14

  v1 = (_QWORD *)(a1 + 16);
  sub_1800968B0((_QWORD *)(a1 + 16));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F25B8;
  *(_QWORD *)(a1 + 8) = off_1805F2598;
  *v1 = off_1805F2508;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_1805F2570;
  *(_QWORD *)(a1 + 8) = off_1805F2550;
  *v1 = off_1805F2508;
  InitializeSRWLock((PSRWLOCK)(a1 + 48));
  *(_DWORD *)(a1 + 56) = 0;
  return a1;
}
