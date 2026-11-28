/*
 * XREFs of sub_180533764 @ 0x180533764
 * Callers:
 *     sub_180531ED0 @ 0x180531ED0 (sub_180531ED0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

ULONG __fastcall sub_180533764(__int64 a1)
{
  ULONG result; // eax

  result = IsWindowVisible(*(HWND *)(a1 + 144));
  if ( !result )
  {
    ShowWindow(*(HWND *)(a1 + 144), 8);
    result = *(_DWORD *)(a1 + 140);
    if ( result == 1 || result == 4 )
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 16) + 80LL))(a1 + 16, 0LL);
    if ( *(_BYTE *)(a1 + 264) )
    {
      if ( (qword_18075F640 & 8) != 0 )
        return sub_1800E4BC4(RegHandle, &stru_180658E90);
    }
  }
  return result;
}
