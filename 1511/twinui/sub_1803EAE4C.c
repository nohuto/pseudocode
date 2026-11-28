/*
 * XREFs of sub_1803EAE4C @ 0x1803EAE4C
 * Callers:
 *     sub_1803EB408 @ 0x1803EB408 (sub_1803EB408.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E4024 @ 0x1801E4024 (sub_1801E4024.c)
 */

__int64 __fastcall sub_1803EAE4C(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r15
  unsigned int v3; // r14d
  unsigned __int64 v6; // rsi
  __int64 v8; // r8
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 32);
  v3 = 0;
  v6 = 0LL;
  if ( v2 )
  {
    while ( (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 8 * v6) + 32LL))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v6)) != a2 )
    {
      if ( ++v6 >= v2 )
        goto LABEL_4;
    }
    if ( v6 < *(_QWORD *)(a1 + 32) )
    {
      sub_1801E4024((__int64 *)(*(_QWORD *)(a1 + 24) + 8 * v6));
      v8 = *(_QWORD *)(a1 + 32);
      if ( v6 != v8 - 1 )
        memmove(
          (void *)(*(_QWORD *)(a1 + 24) + 8 * v6),
          (const void *)(*(_QWORD *)(a1 + 24) + 8 * v6 + 8),
          8 * (v8 - v6) - 8);
      --*(_QWORD *)(a1 + 32);
    }
    else
    {
      v3 = -2147316575;
      sub_1800E45D0((int)retaddr, 86, (int)"shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h", -2147316575);
    }
    return v3;
  }
  else
  {
LABEL_4:
    sub_1800E45D0((int)retaddr, 89, (int)"shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h", -2147024809);
    return 2147942487LL;
  }
}
