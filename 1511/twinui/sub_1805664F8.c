/*
 * XREFs of sub_1805664F8 @ 0x1805664F8
 * Callers:
 *     sub_1803C9110 @ 0x1803C9110 (sub_1803C9110.c)
 *     sub_1803F826C @ 0x1803F826C (sub_1803F826C.c)
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 *     sub_1805664F8 @ 0x1805664F8 (sub_1805664F8.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180566188 @ 0x180566188 (sub_180566188.c)
 *     sub_1805664A0 @ 0x1805664A0 (sub_1805664A0.c)
 *     sub_1805664F8 @ 0x1805664F8 (sub_1805664F8.c)
 */

void __fastcall sub_1805664F8(HMENU a1, HWND a2)
{
  HWND v2; // rbx
  HMENU v3; // rdi
  UINT v4; // esi
  signed __int32 v5; // edi
  HANDLE v6; // rax
  HANDLE v7; // rbx
  BOOL MenuInfo; // eax
  bool v9; // sf
  LPCWSTR lpString[3]; // [rsp+28h] [rbp-99h] BYREF
  tagMENUINFO v11; // [rsp+40h] [rbp-81h] BYREF
  tagMENUITEMINFOW mii; // [rsp+68h] [rbp-59h] BYREF
  MENUITEMINFOW v13; // [rsp+B8h] [rbp-9h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = 0;
  while ( 1 )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 422;
    if ( GetMenuItemInfoW(v3, v4, 1, &mii) )
    {
      v5 = 0;
    }
    else
    {
      v5 = sub_1800B1F90();
      if ( v5 < 0 )
        goto LABEL_15;
    }
    memset(&v13, 0, sizeof(v13));
    v13.cbSize = 80;
    v13.fMask = 384;
    v13.fType = mii.fType & 0xFFFFFEFF;
    if ( mii.dwItemData )
    {
      v6 = sub_180566188(v2, mii.dwItemData, mii.wID);
      v7 = v6;
      if ( v6 )
      {
        if ( v6 == (HANDLE)mii.dwItemData )
        {
          v13.dwItemData = 0LL;
          v13.fMask |= 0x20u;
        }
        sub_1805664A0(a2, mii.dwItemData, mii.wID);
        if ( *((_QWORD *)v7 + 4) )
        {
          v13.hbmpItem = (HBITMAP)*((_QWORD *)v7 + 4);
          *((_QWORD *)v7 + 4) = 0LL;
        }
      }
      v2 = a2;
    }
    SetMenuItemInfoW(a1, v4, 1, &v13);
    if ( mii.hSubMenu )
      sub_1805664F8(mii.hSubMenu, v2);
LABEL_15:
    ++v4;
    if ( v5 < 0 )
      break;
    v3 = a1;
  }
  memset(&v11, 0, sizeof(v11));
  v11.cbSize = 40;
  v11.fMask = 2;
  MenuInfo = GetMenuInfo(a1, &v11);
  v9 = MenuInfo < 0;
  if ( MenuInfo > 0 )
    v9 = 1;
  if ( !v9 && v11.hbrBack )
  {
    DeleteObject(v11.hbrBack);
    v11.hbrBack = 0LL;
    SetMenuInfo(a1, &v11);
  }
  memset(lpString, 0, sizeof(lpString));
  if ( (int)sub_1800C5F00((wchar_t **)lpString, L"ImmersiveContextMenuArray_%lu", 0xFFFFFFFFLL) >= 0 )
    RemovePropW(v2, lpString[0]);
  sub_1800C57DC((__int64)lpString);
}
