/*
 * XREFs of sub_180276814 @ 0x180276814
 * Callers:
 *     sub_180275DC8 @ 0x180275DC8 (sub_180275DC8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800FEA78 @ 0x1800FEA78 (sub_1800FEA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180276814(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, int a5)
{
  __int64 v9; // rsi

  sub_1800FEA78(a1);
  *(_QWORD *)a1 = off_1806699D0;
  *(_QWORD *)(a1 + 8) = off_180669870;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = a5;
  v9 = *a4;
  *(_QWORD *)(a1 + 40) = *a4;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  *(_QWORD *)(a1 + 48) = a2;
  sub_180007414((_QWORD *)(a1 + 48));
  *(_QWORD *)(a1 + 56) = a3;
  sub_180007414((_QWORD *)(a1 + 56));
  return a1;
}
