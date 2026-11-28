/*
 * XREFs of sub_180393964 @ 0x180393964
 * Callers:
 *     sub_180393ED0 @ 0x180393ED0 (sub_180393ED0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180393964(__int64 a1, void *a2)
{
  int v4; // r14d
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BA00);
  v4 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, unsigned int *))(**(_QWORD **)(a1 + 72) + 24LL))(
         *(_QWORD *)(a1 + 72),
         a2,
         1LL,
         &v6);
  if ( v4 >= 0 )
    (*(void (__fastcall **)(_QWORD, void *, _QWORD))(**(_QWORD **)(a1 + 80) + 56LL))(*(_QWORD *)(a1 + 80), a2, v6);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B530);
  CoTaskMemFree(a2);
  return (unsigned int)v4;
}
