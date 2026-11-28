/*
 * XREFs of sub_180025920 @ 0x180025920
 * Callers:
 *     sub_180024A30 @ 0x180024A30 (sub_180024A30.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180025920(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 88) )
  {
    v4 = *(_QWORD *)(a1 + 88);
    if ( v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*(_QWORD *)(a1 + 88));
    *a2 = *(_QWORD *)(a1 + 88);
    return 0LL;
  }
  else
  {
    sub_1800E45D0(retaddr, 755LL, "shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp", 2147943568LL);
    return 2147943568LL;
  }
}
