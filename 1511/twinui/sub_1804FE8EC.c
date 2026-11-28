/*
 * XREFs of sub_1804FE8EC @ 0x1804FE8EC
 * Callers:
 *     sub_1804FE490 @ 0x1804FE490 (sub_1804FE490.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802098E8 @ 0x1802098E8 (sub_1802098E8.c)
 *     sub_1804FDF90 @ 0x1804FDF90 (sub_1804FDF90.c)
 */

__int64 __fastcall sub_1804FE8EC(__int64 a1, IUnknown *a2, __int64 *a3)
{
  __int64 v6; // rsi

  *(_QWORD *)a1 = off_18069C2A0;
  *(_QWORD *)(a1 + 16) = 0LL;
  v6 = *a3;
  *(_QWORD *)(a1 + 24) = *a3;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  sub_1802098E8(a1 + 32, (__int64)(a3 + 1));
  *(_QWORD *)(a1 + 64) = a3[5];
  sub_180007414((_QWORD *)(a1 + 64));
  *(_DWORD *)(a1 + 8) = sub_1804FDF90((__int64 *)(a1 + 16), a2);
  return a1;
}
