/*
 * XREFs of ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B5828
 * Callers:
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801B8690 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Shell_GetImageLists @ 0x18009A8A0 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801AC7B0 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z @ 0x1801B1DCC (-_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z.c)
 *     ?_GetEjectSetting@CCDBurn@@AEAAJPEAH@Z @ 0x1801B2A3C (-_GetEjectSetting@CCDBurn@@AEAAJPEAH@Z.c)
 *     CDBurn_GetDefaultRecorderDriveLetter @ 0x1801B8DEC (CDBurn_GetDefaultRecorderDriveLetter.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x18022836C (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     ?_PopulateDrivesCombo@@YAJP6AJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@ZPEAUHWND__@@P6AJKPEAUCBXITEM@@_J@Z5@Z @ 0x1803AA258 (-_PopulateDrivesCombo@@YAJP6AJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@ZPEAUHWND__@@P6AJKPEAUCBXITEM@@_J@Z.c)
 */

void __fastcall CCDBurn::_RecordingPrshtInit(CCDBurn *this, HWND a2)
{
  HCURSOR CursorW; // rax
  HWND DlgItem; // rdi
  HWND v6; // rbx
  int (*v7)(unsigned int, struct CBXITEM *, __int64); // r8
  int v8; // r14d
  int v9; // esi
  CCDBurn *v10; // rcx
  const WCHAR *v11; // rax
  int (*v12)(unsigned int, struct CBXITEM *, __int64); // r8
  int v13; // esi
  int v14; // edi
  const WCHAR *v15; // rax
  HWND v16; // rax
  HCURSOR v17; // rcx
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-D0h] BYREF
  HCURSOR hCursor; // [rsp+38h] [rbp-C8h]
  WCHAR String1[8]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v21[264]; // [rsp+50h] [rbp-B0h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  hCursor = SetCursor(CursorW);
  DlgItem = GetDlgItem(a2, 14385);
  v6 = GetDlgItem(a2, 14386);
  GetStockIcon(SIID_DRIVECD, 0x100u, (HICON *)&phimlSmall);
  ReplaceDlgIcon(a2, 14384, (WPARAM)phimlSmall);
  Shell_GetImageLists(0LL, &phimlSmall);
  SendMessageW(DlgItem, 0x402u, 0LL, (LPARAM)phimlSmall);
  _PopulateDrivesCombo(
    (int (*)(const struct _ITEMIDLIST_ABSOLUTE *, void *))_PopulateBurnerDrivesCB,
    DlgItem,
    v7,
    (__int64)DlgItem);
  v8 = 0;
  if ( (int)CDBurn_GetDefaultRecorderDriveLetter(String1) < 0
    || (v9 = 0, (int)SendMessageW(DlgItem, 0x146u, 0LL, 0LL) <= 0) )
  {
LABEL_8:
    SendMessageW(DlgItem, 0x14Eu, 0LL, 0LL);
  }
  else
  {
    while ( !v8 )
    {
      v11 = (const WCHAR *)SendMessageW(DlgItem, 0x150u, v9, 0LL);
      if ( CompareStringOrdinal(String1, -1, v11, -1, 1) == 2 )
      {
        SendMessageW(DlgItem, 0x14Eu, v9, 0LL);
        v8 = 1;
      }
      if ( ++v9 >= (int)SendMessageW(DlgItem, 0x146u, 0LL, 0LL) )
      {
        if ( v8 )
          break;
        goto LABEL_8;
      }
    }
  }
  CCDBurn::_GetEjectSetting(v10, (int *)&phimlSmall);
  CheckDlgButton(a2, 14390, (UINT)phimlSmall);
  Shell_GetImageLists(0LL, &phimlSmall);
  SendMessageW(v6, 0x402u, 0LL, (LPARAM)phimlSmall);
  _PopulateDrivesCombo(
    (int (*)(const struct _ITEMIDLIST_ABSOLUTE *, void *))_PopulateLocalDrivesCB,
    v6,
    v12,
    (__int64)v6);
  v13 = 0;
  if ( (int)CCDBurn::_GetCurrentStashDrive((char *)v21, 0x104u) < 0
    || (v14 = 0, (int)SendMessageW(v6, 0x146u, 0LL, 0LL) <= 0) )
  {
LABEL_16:
    SendMessageW(v6, 0x14Eu, 0LL, 0LL);
  }
  else
  {
    while ( !v13 )
    {
      v15 = (const WCHAR *)SendMessageW(v6, 0x150u, v14, 0LL);
      if ( CompareStringOrdinal(v21, -1, v15, -1, 1) == 2 )
      {
        SendMessageW(v6, 0x14Eu, v14, 0LL);
        v13 = 1;
      }
      if ( ++v14 >= (int)SendMessageW(v6, 0x146u, 0LL, 0LL) )
      {
        if ( v13 )
          break;
        goto LABEL_16;
      }
    }
  }
  v16 = GetDlgItem(a2, 14392);
  SendMessageW(v16, 0x160Cu, 0LL, 1LL);
  v17 = hCursor;
  *((_DWORD *)this + 167) = 0;
  SetCursor(v17);
}
