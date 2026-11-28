/*
 * XREFs of sub_1805660D0 @ 0x1805660D0
 * Callers:
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180566188 @ 0x180566188 (sub_180566188.c)
 */

char __fastcall sub_1805660D0(HMENU hmenu, HWND hWnd)
{
  UINT i; // edi
  signed __int32 v5; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  for ( i = 0; ; ++i )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 290;
    if ( GetMenuItemInfoW(hmenu, i, 1, &mii) )
      break;
    v5 = sub_1800B1F90();
    if ( v5 >= 0 )
      goto LABEL_5;
LABEL_8:
    if ( v5 < 0 )
      return 1;
  }
  v5 = 0;
LABEL_5:
  if ( (mii.fType & 0x100) == 0 || mii.dwItemData && sub_180566188(hWnd) )
    goto LABEL_8;
  return 0;
}
