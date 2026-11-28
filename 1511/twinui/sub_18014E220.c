/*
 * XREFs of sub_18014E220 @ 0x18014E220
 * Callers:
 *     sub_18014E200 @ 0x18014E200 (sub_18014E200.c)
 *     sub_18014E2A0 @ 0x18014E2A0 (sub_18014E2A0.c)
 *     sub_18014E2C0 @ 0x18014E2C0 (sub_18014E2C0.c)
 *     sub_18014E2E0 @ 0x18014E2E0 (sub_18014E2E0.c)
 *     sub_18014E300 @ 0x18014E300 (sub_18014E300.c)
 *     sub_18014E320 @ 0x18014E320 (sub_18014E320.c)
 *     sub_18014E340 @ 0x18014E340 (sub_18014E340.c)
 *     sub_18014E360 @ 0x18014E360 (sub_18014E360.c)
 *     sub_18014E380 @ 0x18014E380 (sub_18014E380.c)
 *     sub_18014E3A0 @ 0x18014E3A0 (sub_18014E3A0.c)
 *     sub_18014E3C0 @ 0x18014E3C0 (sub_18014E3C0.c)
 *     sub_18014E3E0 @ 0x18014E3E0 (sub_18014E3E0.c)
 *     sub_18014E400 @ 0x18014E400 (sub_18014E400.c)
 *     sub_18014E420 @ 0x18014E420 (sub_18014E420.c)
 *     sub_18014E440 @ 0x18014E440 (sub_18014E440.c)
 *     sub_18014E460 @ 0x18014E460 (sub_18014E460.c)
 *     sub_18014E480 @ 0x18014E480 (sub_18014E480.c)
 *     sub_18014E4A0 @ 0x18014E4A0 (sub_18014E4A0.c)
 *     sub_18014E4C0 @ 0x18014E4C0 (sub_18014E4C0.c)
 *     sub_18014E4E0 @ 0x18014E4E0 (sub_18014E4E0.c)
 *     sub_18014E500 @ 0x18014E500 (sub_18014E500.c)
 *     sub_18014E520 @ 0x18014E520 (sub_18014E520.c)
 *     sub_18014E540 @ 0x18014E540 (sub_18014E540.c)
 *     sub_18014E560 @ 0x18014E560 (sub_18014E560.c)
 *     sub_18014E580 @ 0x18014E580 (sub_18014E580.c)
 *     sub_18014E5A0 @ 0x18014E5A0 (sub_18014E5A0.c)
 *     sub_18014E5C0 @ 0x18014E5C0 (sub_18014E5C0.c)
 *     sub_18014E5E0 @ 0x18014E5E0 (sub_18014E5E0.c)
 *     sub_18014E600 @ 0x18014E600 (sub_18014E600.c)
 *     sub_18014E620 @ 0x18014E620 (sub_18014E620.c)
 *     sub_18014E640 @ 0x18014E640 (sub_18014E640.c)
 *     sub_18014E660 @ 0x18014E660 (sub_18014E660.c)
 *     sub_18014E680 @ 0x18014E680 (sub_18014E680.c)
 *     sub_18014E6A0 @ 0x18014E6A0 (sub_18014E6A0.c)
 *     sub_18014E6C0 @ 0x18014E6C0 (sub_18014E6C0.c)
 *     sub_18014E6E0 @ 0x18014E6E0 (sub_18014E6E0.c)
 *     sub_18014E700 @ 0x18014E700 (sub_18014E700.c)
 *     sub_18014E720 @ 0x18014E720 (sub_18014E720.c)
 *     sub_18014E740 @ 0x18014E740 (sub_18014E740.c)
 *     sub_18014E760 @ 0x18014E760 (sub_18014E760.c)
 *     sub_18014E780 @ 0x18014E780 (sub_18014E780.c)
 *     sub_18014E7A0 @ 0x18014E7A0 (sub_18014E7A0.c)
 *     sub_18014E7C0 @ 0x18014E7C0 (sub_18014E7C0.c)
 *     sub_18014E7E0 @ 0x18014E7E0 (sub_18014E7E0.c)
 *     sub_180158320 @ 0x180158320 (sub_180158320.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014E220(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&PROPSYS_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
