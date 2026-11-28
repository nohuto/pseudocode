/*
 * XREFs of sub_1800D7350 @ 0x1800D7350
 * Callers:
 *     sub_1800D7240 @ 0x1800D7240 (sub_1800D7240.c)
 * Callees:
 *     sub_18001FF90 @ 0x18001FF90 (sub_18001FF90.c)
 *     sub_1800D7458 @ 0x1800D7458 (sub_1800D7458.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D7350(__int64 a1, HWND a2, UINT a3, WPARAM a4, _QWORD *lParam)
{
  if ( !qword_18075FB58 )
    return DefWindowProcW(a2, a3, a4, (LPARAM)lParam);
  if ( a3 != 833 )
  {
    if ( a3 == 834 )
    {
      sub_1800D7458(a1 - 88, lParam);
      return 0LL;
    }
    if ( a3 == 835 )
    {
      if ( *(_QWORD *)(a1 + 8) )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)qword_18075FB58 + 56LL))(
          qword_18075FB58,
          *(_QWORD *)(a1 + 8),
          1LL);
      return 0LL;
    }
    return DefWindowProcW(a2, a3, a4, (LPARAM)lParam);
  }
  return sub_18001FF90((_QWORD *)(a1 - 88), lParam);
}
