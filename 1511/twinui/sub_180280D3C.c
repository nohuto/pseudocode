/*
 * XREFs of sub_180280D3C @ 0x180280D3C
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 *     sub_180280860 @ 0x180280860 (sub_180280860.c)
 *     sub_180281418 @ 0x180281418 (sub_180281418.c)
 *     sub_180281668 @ 0x180281668 (sub_180281668.c)
 *     sub_180281788 @ 0x180281788 (sub_180281788.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180280D3C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rsi

  v1 = *(_QWORD *)(a1 + 80);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 56LL))(*(_QWORD *)(a1 + 80));
    sub_180008184((__int64 *)(a1 + 80));
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065ADB0);
    v3 = *(_QWORD *)(a1 + 88);
    if ( v3 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 56LL))(*(_QWORD *)(a1 + 88));
      sub_180008184((__int64 *)(a1 + 88));
    }
  }
  return sub_180280C70(a1);
}
