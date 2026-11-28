/*
 * XREFs of sub_18009F150 @ 0x18009F150
 * Callers:
 *     sub_18001ED38 @ 0x18001ED38 (sub_18001ED38.c)
 *     sub_180022A48 @ 0x180022A48 (sub_180022A48.c)
 *     sub_180028398 @ 0x180028398 (sub_180028398.c)
 *     sub_18003F690 @ 0x18003F690 (sub_18003F690.c)
 *     sub_18009CB40 @ 0x18009CB40 (sub_18009CB40.c)
 *     sub_18009F7B0 @ 0x18009F7B0 (sub_18009F7B0.c)
 *     sub_1800B1720 @ 0x1800B1720 (sub_1800B1720.c)
 *     sub_1800F9EB0 @ 0x1800F9EB0 (sub_1800F9EB0.c)
 *     sub_180128320 @ 0x180128320 (sub_180128320.c)
 *     sub_18012851C @ 0x18012851C (sub_18012851C.c)
 *     sub_180138250 @ 0x180138250 (sub_180138250.c)
 *     sub_180139DC8 @ 0x180139DC8 (sub_180139DC8.c)
 *     sub_180146A3C @ 0x180146A3C (sub_180146A3C.c)
 * Callees:
 *     sub_1801185C0 @ 0x1801185C0 (sub_1801185C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009F150(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD *); // rsi

  *a4 = 0LL;
  if ( (unsigned __int64)a2 >= *(_QWORD *)(a1 + 24) )
    return 2147942487LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * a2);
  v5 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)sub_1801185C0 )
    return sub_1801185C0(v4, a3, a4);
  else
    return v5(v4, a3, a4);
}
