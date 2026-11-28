/*
 * XREFs of ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180402A40
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionDialogBoxParam @ 0x1800F91D8 (SHFusionDialogBoxParam.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x18018EFD8 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     _SaveLinkWithElevation @ 0x18019092C (_SaveLinkWithElevation.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801ACDB0 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z @ 0x18040211C (-SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x18040231C (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x180402FB4 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     SetPathWordBreakProc @ 0x1804B6040 (SetPathWordBreakProc.c)
 */

__int64 __fastcall _LinkDlgProc(HWND hWndParent, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rdi
  unsigned int v9; // r8d
  UINT v10; // eax
  HWND WindowW; // rdi
  HWND LastActivePopup; // rax
  HWND v14; // rax
  HWND Parent; // rax
  HWND v16; // rax
  LONG_PTR v17; // rdi
  HWND DlgItem; // rax
  HWND v19; // rax
  HWND v20; // rax
  HWND v21; // rax
  LONG_PTR v22; // r8
  void *v23; // rcx

  WindowLongPtrW = GetWindowLongPtrW(hWndParent, 16);
  switch ( a2 )
  {
    case 2:
      if ( !WindowLongPtrW )
        return 1LL;
      ReplaceDlgIcon(*(HWND *)(WindowLongPtrW + 16), 13057, 0LL);
LABEL_49:
      if ( !*(_DWORD *)(WindowLongPtrW + 44) )
        return 1LL;
      *(_DWORD *)(WindowLongPtrW + 48) = 0;
LABEL_51:
      SetEvent(*(HANDLE *)(WindowLongPtrW + 56));
      return 1LL;
    case 78:
      if ( *(_DWORD *)(a4 + 16) != -203 )
      {
        if ( *(_DWORD *)(a4 + 16) == -202 )
        {
          if ( *(_QWORD *)(a4 + 24) && *(_DWORD *)(WindowLongPtrW + 44) )
          {
            v23 = *(void **)(WindowLongPtrW + 56);
            *(_DWORD *)(WindowLongPtrW + 48) = 0;
            SetEvent(v23);
          }
          if ( (int)SaveLinkWithElevation(WindowLongPtrW, 0LL, v9) >= 0 )
            return 1LL;
          v22 = 2LL;
        }
        else
        {
          if ( *(_DWORD *)(a4 + 16) != -201 )
            return 1LL;
          v22 = (unsigned int)_ValidateLink((struct LINKPROP_DATA *)WindowLongPtrW) == 0;
        }
        SetWindowLongPtrW(hWndParent, 0, v22);
        return 1LL;
      }
      goto LABEL_49;
    case 272:
      v17 = *(_QWORD *)(a4 + 48);
      SetWindowLongPtrW(hWndParent, 16, v17);
      *(_QWORD *)(v17 + 16) = hWndParent;
      SendDlgItemMessageW(hWndParent, 13058, 0xC5u, 0x103uLL, 0LL);
      DlgItem = GetDlgItem(hWndParent, 13058);
      SetPathWordBreakProc(DlgItem);
      SendDlgItemMessageW(hWndParent, 12290, 0xC5u, 0x103uLL, 0LL);
      v19 = GetDlgItem(hWndParent, 12290);
      SetPathWordBreakProc(v19);
      SendDlgItemMessageW(hWndParent, 13313, 0xC5u, 0x103uLL, 0LL);
      SendDlgItemMessageW(hWndParent, 13316, 0x403u, 0xFuLL, 6LL);
      v20 = GetDlgItem(hWndParent, 13058);
      SHAutoComplete(v20, 0);
      v21 = GetDlgItem(hWndParent, 12290);
      SHAutoComplete(v21, 0);
      _UpdateLinkDlg((struct LINKPROP_DATA *)v17);
      *(_DWORD *)(v17 + 48) = 1;
      if ( *(_QWORD *)(v17 + 56) )
        SHCreateThread(LinkCheckThreadProc, (void *)v17, 0, (LPTHREAD_START_ROUTINE)_LinkAddRefSyncCallBack);
      *(_DWORD *)(v17 + 36) = 0;
      return 1LL;
  }
  if ( a2 != 273 )
  {
    v10 = g_msgActivateDesktop;
    if ( !g_msgActivateDesktop )
    {
      v10 = RegisterWindowMessageW(L"ActivateDesktop");
      g_msgActivateDesktop = v10;
    }
    if ( a2 == v10 )
    {
      WindowW = FindWindowW(L"Progman", 0LL);
      LastActivePopup = GetLastActivePopup(WindowW);
      if ( LastActivePopup )
        SwitchToThisWindow(LastActivePopup, 1);
      SetForegroundWindow(WindowW);
    }
    return 0LL;
  }
  switch ( (unsigned __int16)a3 )
  {
    case 0x3002u:
    case 0x3302u:
      goto LABEL_55;
    case 0x3362u:
      if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x419, hWndParent, (DLGPROC)_LinkAdvancedDlgProc, WindowLongPtrW) == 1
        && *(_DWORD *)(WindowLongPtrW + 36) == 1 )
      {
        Parent = GetParent(hWndParent);
        SendMessageW(Parent, 0x468u, (WPARAM)hWndParent, 0LL);
      }
      return 1LL;
    case 0x3401u:
    case 0x3404u:
LABEL_55:
      if ( HIWORD(a3) != 768 )
        return 1LL;
      v16 = GetParent(hWndParent);
      SendMessageW(v16, 0x468u, (WPARAM)hWndParent, 0LL);
      *(_DWORD *)(WindowLongPtrW + 36) = 1;
      if ( !*(_DWORD *)(WindowLongPtrW + 44) || !*(_DWORD *)(WindowLongPtrW + 48) )
        return 1LL;
      goto LABEL_51;
    case 0x3406u:
      if ( !(unsigned int)SHFindLinkTarget(*(HWND *)(WindowLongPtrW + 16), *(struct IShellLinkW **)(WindowLongPtrW + 8)) )
        _UpdateLinkDlg((struct LINKPROP_DATA *)WindowLongPtrW);
      return 1LL;
    case 0x3407u:
      if ( (unsigned int)_DoPickIcon((struct LINKPROP_DATA *)WindowLongPtrW) )
        goto LABEL_23;
      break;
    case 0x3408u:
      if ( HIWORD(a3) == 1 )
      {
        v14 = GetParent(hWndParent);
        SendMessageW(v14, 0x468u, (WPARAM)hWndParent, 0LL);
LABEL_23:
        *(_DWORD *)(WindowLongPtrW + 36) = 1;
      }
      break;
    default:
      return 0LL;
  }
  return 1LL;
}
