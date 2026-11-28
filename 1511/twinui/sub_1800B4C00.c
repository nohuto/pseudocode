/*
 * XREFs of sub_1800B4C00 @ 0x1800B4C00
 * Callers:
 *     sub_180098E20 @ 0x180098E20 (sub_180098E20.c)
 *     sub_1801DE398 @ 0x1801DE398 (sub_1801DE398.c)
 *     sub_180570BC0 @ 0x180570BC0 (sub_180570BC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800B4C00(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rsi

  *(_QWORD *)a1 = &off_1805F00B8;
  *(_QWORD *)(a1 + 8) = &off_1805F0048;
  *(_QWORD *)(a1 + 40) = &off_1805F0028;
  *(_QWORD *)(a1 + 48) = &off_1805EFFE0;
  *(_QWORD *)(a1 + 56) = &off_1805EFFB8;
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  v2 = *(_QWORD *)(a1 + 128);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 128) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
