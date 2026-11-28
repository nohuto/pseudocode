/*
 * XREFs of sub_180159144 @ 0x180159144
 * Callers:
 *     sub_18033F8EC @ 0x18033F8EC (sub_18033F8EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033FD78 @ 0x18033FD78 (sub_18033FD78.c)
 */

__int64 __fastcall sub_180159144(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 40LL) + 216LL))(
    *(_QWORD *)(*(_QWORD *)a1 + 40LL),
    a2,
    0LL,
    0LL,
    *(_QWORD *)(a1 + 8));
  if ( a3 != **(_QWORD **)(a1 + 16) && **(_DWORD **)(a1 + 8) > *(_DWORD *)(*(_QWORD *)a1 + 72LL) )
    sub_18033FD78(*(_QWORD *)a1 + 32LL, &v6);
  return 1LL;
}
