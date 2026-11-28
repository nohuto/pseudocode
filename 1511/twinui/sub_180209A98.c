/*
 * XREFs of sub_180209A98 @ 0x180209A98
 * Callers:
 *     sub_1802081AC @ 0x1802081AC (sub_1802081AC.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180209A98(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rsi
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 24);
  sub_1800968B0((_QWORD *)(a1 + 24));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806614C8;
  *(_QWORD *)(a1 + 8) = off_180661508;
  *(_QWORD *)(a1 + 16) = off_180661440;
  *v1 = off_180661480;
  *(_QWORD *)(a1 + 56) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = off_180661A48;
  *(_QWORD *)(a1 + 8) = off_180661A88;
  *(_QWORD *)(a1 + 16) = off_1806619C0;
  *v1 = off_180661A00;
  result = a1;
  *(_QWORD *)(a1 + 72) = 0LL;
  return result;
}
