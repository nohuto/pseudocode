/*
 * XREFs of sub_18056B538 @ 0x18056B538
 * Callers:
 *     sub_18056B5EC @ 0x18056B5EC (sub_18056B5EC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804D5534 @ 0x1804D5534 (sub_1804D5534.c)
 */

void __fastcall sub_18056B538(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v6 = 0LL;
    sub_180008184(&v6);
    if ( (int)sub_1804D5534((_QWORD *)(a1 + 304), (__int64)L"PVL", a3, 0LL, (__int64)&v6) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 176LL))(a2, v6);
    sub_180008184(&v6);
  }
}
