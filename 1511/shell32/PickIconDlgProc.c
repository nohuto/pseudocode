/*
 * XREFs of PickIconDlgProc @ 0x180225600
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x18006F4FC (StringCchCopyW.c)
 *     SHExtTextOutW @ 0x180139D14 (SHExtTextOutW.c)
 *     BrowseForIconFile @ 0x18022514C (BrowseForIconFile.c)
 *     InitPickIconDlg @ 0x1802253E0 (InitPickIconDlg.c)
 *     NameChange @ 0x18022557C (NameChange.c)
 *     PutIconsInList @ 0x1802259AC (PutIconsInList.c)
 */

__int64 __fastcall PickIconDlgProc(HWND hDlg, int a2, int a3, LONG_PTR a4)
{
  __int64 v7; // r15
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  LONG_PTR WindowLongPtrW; // rax
  __int64 v13; // rbx
  INT_PTR v15; // rdx
  int v16; // eax
  size_t v17; // rdx
  wchar_t *v18; // rcx
  int v19; // ecx
  COLORREF SysColor; // eax
  DWORD Layout; // eax
  DWORD v22; // esi
  int v23; // ebx
  __int64 v24; // kr08_8

  v7 = 0LL;
  v8 = a2 - 43;
  if ( !v8 )
  {
    v19 = 13;
    if ( (*(_BYTE *)(a4 + 16) & 1) == 0 )
      v19 = 5;
    SysColor = GetSysColor(v19);
    SetBkColor(*(HDC *)(a4 + 32), SysColor);
    SHExtTextOutW(*(HDC *)(a4 + 32), 0, 0, 2u, (RECT *)(a4 + 40), 0LL, 0);
    Layout = GetLayout(*(HDC *)(a4 + 32));
    v22 = Layout;
    if ( Layout )
      SetLayout(*(HDC *)(a4 + 32), Layout | 8);
    if ( *(int *)(a4 + 8) >= 0 )
    {
      v23 = (*(_DWORD *)(a4 + 44) + *(_DWORD *)(a4 + 52) - GetSystemMetrics(12)) / 2;
      v24 = *(_DWORD *)(a4 + 40) + *(_DWORD *)(a4 + 48) - GetSystemMetrics(11);
      DrawIcon(*(HDC *)(a4 + 32), v24 / 2, v23, *(HICON *)(a4 + 56));
    }
    if ( v22 )
      SetLayout(*(HDC *)(a4 + 32), v22);
    if ( (*(_BYTE *)(a4 + 16) & 0x10) != 0 )
      DrawFocusRect(*(HDC *)(a4 + 32), (const RECT *)(a4 + 40));
    return v7;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    *(_DWORD *)(a4 + 12) = GetSystemMetrics(11) + 4;
    *(_DWORD *)(a4 + 16) = GetSystemMetrics(12) + 12;
    return v7;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    DestroyIcon(*(HICON *)(a4 + 24));
    return v7;
  }
  v11 = v10 - 227;
  if ( !v11 )
  {
    SetWindowLongPtrW(hDlg, 16, a4);
    InitPickIconDlg(hDlg, a4);
    return v7;
  }
  if ( v11 != 1 )
    return v7;
  v7 = 1LL;
  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v13 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return v7;
  switch ( (unsigned __int16)a3 )
  {
    case 1u:
      goto LABEL_44;
    case 2u:
      v15 = -2147023673LL;
      goto LABEL_27;
    case 0x3000u:
      if ( !(unsigned int)BrowseForIconFile(WindowLongPtrW) )
        return v7;
      goto LABEL_18;
    case 0x3002u:
      if ( NameChange(WindowLongPtrW) )
        SendDlgItemMessageW(hDlg, 12297, 0x186u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
      return v7;
  }
  if ( (unsigned __int16)a3 != 12297 )
  {
    if ( (unsigned __int16)a3 != 12323 )
      return 0LL;
    v15 = 1LL;
    goto LABEL_27;
  }
  if ( NameChange(WindowLongPtrW) )
  {
LABEL_18:
    PutIconsInList(v13);
    return v7;
  }
  if ( HIWORD(a3) == 2 )
  {
LABEL_44:
    if ( NameChange(v13) )
      goto LABEL_18;
    v16 = SendDlgItemMessageW(hDlg, 12297, 0x188u, 0LL, 0LL);
    v17 = *(int *)(v13 + 24);
    v18 = *(wchar_t **)(v13 + 16);
    if ( v16 < 0 )
      v16 = 0;
    *(_DWORD *)(v13 + 28) = v16;
    StringCchCopyW(v18, v17, (STRSAFE_LPCWSTR)(v13 + 44));
    v15 = 0LL;
LABEL_27:
    EndDialog(hDlg, v15);
  }
  return v7;
}
