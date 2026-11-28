/*
 * XREFs of sub_1805337FC @ 0x1805337FC
 * Callers:
 *     sub_1805303C0 @ 0x1805303C0 (sub_1805303C0.c)
 *     sub_180532E70 @ 0x180532E70 (sub_180532E70.c)
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805337FC(__int64 a1, char a2)
{
  HWND v4; // rax
  DWORD v5; // r8d
  tagTRACKMOUSEEVENT v6; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 319) != a2 )
  {
    v4 = *(HWND *)(a1 + 144);
    v6.cbSize = 24;
    v6.hwndTrack = v4;
    v5 = 2;
    if ( !a2 )
      v5 = -2147483646;
    v6.dwFlags = v5;
    if ( TrackMouseEvent(&v6) )
      *(_BYTE *)(a1 + 319) = a2;
  }
}
