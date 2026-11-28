/*
 * XREFs of sub_18053AB38 @ 0x18053AB38
 * Callers:
 *     sub_18053C240 @ 0x18053C240 (sub_18053C240.c)
 *     sub_18053EE08 @ 0x18053EE08 (sub_18053EE08.c)
 * Callees:
 *     sub_18053DFEC @ 0x18053DFEC (sub_18053DFEC.c)
 */

BOOL __fastcall sub_18053AB38(__int64 a1)
{
  BOOL result; // eax

  result = IsWindowVisible(*(HWND *)(a1 + 56));
  if ( result )
  {
    DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 328), (const unsigned __int16 *)&pszDefault);
    ShowWindow(*(HWND *)(a1 + 56), 0);
    sub_18053DFEC(*(_QWORD *)(a1 + 32));
    KillTimer(*(HWND *)(a1 + 64), 0x64uLL);
    return KillTimer(*(HWND *)(a1 + 64), 0x65uLL);
  }
  return result;
}
