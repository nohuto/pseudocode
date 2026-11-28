/*
 * XREFs of sub_18052D7E4 @ 0x18052D7E4
 * Callers:
 *     sub_18052D910 @ 0x18052D910 (sub_18052D910.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

LRESULT __fastcall sub_18052D7E4(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rdi
  __int64 v6; // rsi
  __int64 v7; // rsi
  IRawElementProviderSimple *v8; // r9
  __int64 v9; // rsi

  v4 = 0LL;
  if ( a2 == 6 )
  {
    v9 = *(_QWORD *)(a1 + 144);
    if ( v9 && !(_WORD)a3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 40LL))(*(_QWORD *)(a1 + 144));
  }
  else if ( a2 != 16 )
  {
    switch ( a2 )
    {
      case 0x14u:
        return 1LL;
      case 0x3Du:
        if ( (*(_BYTE *)(a1 + 112) & 4) != 0 && a4 == -25 )
        {
          v8 = *(IRawElementProviderSimple **)(a1 + 184);
          if ( v8 )
            return UiaReturnRawElementProvider(*(HWND *)(a1 + 56), a3, -25LL, v8);
        }
        break;
      case 0x100u:
        v7 = *(_QWORD *)(a1 + 144);
        if ( v7 )
          (*(void (__fastcall **)(__int64, WPARAM, LPARAM))(*(_QWORD *)v7 + 24LL))(v7, a3, a4);
        break;
      case 0x101u:
        v6 = *(_QWORD *)(a1 + 144);
        if ( v6 )
          (*(void (__fastcall **)(__int64, WPARAM, LPARAM))(*(_QWORD *)v6 + 32LL))(v6, a3, a4);
        break;
      default:
        return DefWindowProcW(*(HWND *)(a1 + 56), a2, a3, a4);
    }
  }
  return v4;
}
