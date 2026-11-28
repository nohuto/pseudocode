/*
 * XREFs of sub_180503650 @ 0x180503650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180503650(__int64 a1, _QWORD *a2)
{
  __int64 v5; // rsi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 80) )
  {
    v5 = *(_QWORD *)(a1 + 80);
    if ( v5 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(a1 + 80));
    *a2 = *(_QWORD *)(a1 + 80);
    return 0LL;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      133,
      (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
      -2147023728);
    return 2147943568LL;
  }
}
