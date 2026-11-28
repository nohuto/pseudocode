/*
 * XREFs of sub_18021D870 @ 0x18021D870
 * Callers:
 *     sub_18021D910 @ 0x18021D910 (sub_18021D910.c)
 *     sub_18021D9B0 @ 0x18021D9B0 (sub_18021D9B0.c)
 *     sub_18021E7A0 @ 0x18021E7A0 (sub_18021E7A0.c)
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_18021EE70 @ 0x18021EE70 (sub_18021EE70.c)
 *     sub_180220380 @ 0x180220380 (sub_180220380.c)
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 *     sub_180222F30 @ 0x180222F30 (sub_180222F30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180219E4C @ 0x180219E4C (sub_180219E4C.c)
 *     sub_18021A794 @ 0x18021A794 (sub_18021A794.c)
 *     sub_18022275C @ 0x18022275C (sub_18022275C.c)
 */

_BOOL8 __fastcall sub_18021D870(__int64 a1)
{
  void *v2; // rcx

  *(_DWORD *)(a1 + 8) = 1;
  sub_180219E4C(a1);
  sub_18021A794(a1);
  v2 = *(void **)(a1 + 344);
  *(_DWORD *)(a1 + 400) = 1;
  CoTaskMemFree(v2);
  *(_QWORD *)(a1 + 344) = 0LL;
  if ( !*(_QWORD *)(a1 + 336) )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 408) + 40LL))(*(_QWORD *)(a1 + 408));
  sub_18022275C(a1, 0LL);
  return sub_18021A540(a1);
}
