/*
 * XREFs of sub_18059F2A0 @ 0x18059F2A0
 * Callers:
 *     sub_180494B00 @ 0x180494B00 (sub_180494B00.c)
 *     sub_180494B80 @ 0x180494B80 (sub_180494B80.c)
 * Callees:
 *     sub_18059F2E4 @ 0x18059F2E4 (sub_18059F2E4.c)
 */

bool __fastcall sub_18059F2A0(HWND hWnd)
{
  char v2; // bl

  v2 = 0;
  if ( (unsigned __int8)sub_18059F2E4() )
    return GetPropW(hWnd, L"NonRudeHWND") == 0LL;
  return v2;
}
