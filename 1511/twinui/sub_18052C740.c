/*
 * XREFs of sub_18052C740 @ 0x18052C740
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052CF90 @ 0x18052CF90 (sub_18052CF90.c)
 */

__int64 __fastcall sub_18052C740(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rsi

  if ( !a2 && *(_QWORD *)(a1 + 8) )
  {
    v4 = *(_QWORD *)(a1 + 120);
    if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 128LL))(*(_QWORD *)(a1 + 120));
      sub_180008184((__int64 *)(a1 + 120));
    }
    v5 = *(_QWORD *)(a1 + 128);
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 128LL))(*(_QWORD *)(a1 + 128));
      sub_180008184((__int64 *)(a1 + 128));
    }
    DestroyWindow(*(HWND *)(a1 + 56));
    sub_18052CF90(a1, 0LL);
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065BB10);
  }
  sub_1800B2868((__int64 *)(a1 + 8), a2);
  return 0LL;
}
