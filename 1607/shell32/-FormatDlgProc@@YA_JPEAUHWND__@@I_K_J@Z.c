/*
 * XREFs of ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802A5E60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?DisableControls@@YAXPEAVCFormatEngine@@@Z @ 0x1802A547C (-DisableControls@@YAXPEAVCFormatEngine@@@Z.c)
 *     ?EnableControls@@YAXPEAVCFormatEngine@@H@Z @ 0x1802A5570 (-EnableControls@@YAXPEAVCFormatEngine@@H@Z.c)
 *     ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z @ 0x1802A59EC (-FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802A5A94 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802A6C38 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z @ 0x1802A75E4 (-OnFormatCompleted@CFormatEngine@@QEAAXPEBG@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1802A77C0 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1802A7B78 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z @ 0x1802A8448 (-ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall FormatDlgProc(HWND hDlg, int a2, int a3, HWND a4)
{
  int v4; // ebx
  int v6; // r14d
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v10; // rdi
  int v11; // esi
  int v12; // esi
  int v13; // esi
  struct CFormatEngine *v15; // rcx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  UINT v20; // eax
  BOOL v21; // ebx
  HWND v22; // rax
  BOOL v23; // ebx
  HWND v24; // rax
  BOOL v25; // ebx
  HWND v26; // rax
  BOOL v27; // ebx
  HWND v28; // rax
  BOOL v29; // esi
  HWND v30; // rax
  HWND v31; // rax
  HWND v32; // rax
  void *v33; // rcx
  HWND DlgItem; // rax
  HWND v35; // rax
  HANDLE Thread; // rax
  WCHAR String[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = (unsigned __int16)a3;
  v6 = HIWORD(a3);
  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v10 = WindowLongPtrW;
  v11 = a2 - 2;
  if ( !v11 )
  {
    if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 104) )
      *(_QWORD *)(WindowLongPtrW + 104) = 0LL;
    return 1LL;
  }
  v12 = v11 - 270;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 != 1007 )
        return 0LL;
      SetDriveWindowTitle(hDlg, (LPCWSTR)(WindowLongPtrW + 670), 0x7046u);
      SendDlgItemMessageW(hDlg, 28678, 0x402u, 0LL, 0LL);
      EnableControls((struct CFormatEngine *)v10, 1);
      CFormatEngine::OnFormatCompleted((CFormatEngine *)v10, 0LL);
      return 1LL;
    }
    if ( v6 == 1 )
    {
      if ( v4 == 28677 )
      {
        FileSysChange(a4, (struct CFormatEngine *)WindowLongPtrW);
        v15 = (struct CFormatEngine *)v10;
LABEL_18:
        ValidateName(v15, hDlg);
      }
    }
    else
    {
      v16 = v4 - 1;
      if ( !v16 )
      {
        if ( !v6 && ShellMessageBoxW(g_hinst, hDlg, (LPCWSTR)0x7016, 0LL, 0x31u) != 2 )
        {
          DlgItem = GetDlgItem(hDlg, 2);
          SetFocus(DlgItem);
          DisableControls((struct CFormatEngine *)v10);
          v35 = GetDlgItem(hDlg, 28679);
          GetWindowTextW(v35, String, 260);
          StringCchCopyW((char *)(v10 + 148), 260LL, (char *)String);
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
          Thread = CreateThread(0LL, 0LL, FormatThreadProc, (LPVOID)v10, 0, 0LL);
          *(_QWORD *)(v10 + 680) = Thread;
          if ( !Thread )
            CFormatEngine::Release((CFormatEngine *)v10);
        }
        return 1LL;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        if ( !v6 )
        {
          *(_DWORD *)(WindowLongPtrW + 120) = 1;
          if ( *(_QWORD *)(WindowLongPtrW + 680) )
          {
            while ( WaitForSingleObject(*(HANDLE *)(v10 + 680), 0x2710u) == 258
                 && ShellMessageBoxW(g_hinst, hDlg, (LPCWSTR)0x7014, 0LL, 0x35u) == 4 )
              ;
            v33 = *(void **)(v10 + 680);
            if ( v33 )
            {
              CloseHandle(v33);
              *(_QWORD *)(v10 + 680) = 0LL;
              EnableControls((struct CFormatEngine *)v10, 0);
            }
          }
          else
          {
            EndDialog(hDlg, 2LL);
          }
        }
        return 1LL;
      }
      v18 = v17 - 28673;
      if ( !v18 )
      {
        if ( !v6 )
        {
          v31 = GetDlgItem(hDlg, 28677);
          CFormatEngine::FSComboSelectFS((CFormatEngine *)v10, v31, 4u);
          v32 = GetDlgItem(hDlg, 28680);
          SendMessageW(v32, 0x14Eu, 0LL, 0LL);
        }
        return 1LL;
      }
      v19 = v18 - 4;
      if ( v19 )
      {
        if ( v19 == 2 )
        {
          v20 = IsDlgButtonChecked(hDlg, 28681);
          *(_DWORD *)(v10 + 828) = v20;
          v21 = v20 == 0;
          v22 = GetDlgItem(hDlg, 28673);
          EnableWindow(v22, v21);
          v23 = *(_DWORD *)(v10 + 828) == 0;
          v24 = GetDlgItem(hDlg, 28677);
          EnableWindow(v24, v23);
          v25 = *(_DWORD *)(v10 + 828) == 0;
          v26 = GetDlgItem(hDlg, 28680);
          EnableWindow(v26, v25);
          v27 = *(_DWORD *)(v10 + 828) == 0;
          v28 = GetDlgItem(hDlg, 28679);
          EnableWindow(v28, v27);
          v29 = *(_DWORD *)(v10 + 828) == 0;
          v30 = GetDlgItem(hDlg, 28674);
          EnableWindow(v30, v29);
        }
        return 1LL;
      }
      if ( v6 == 1024 )
      {
        v15 = (struct CFormatEngine *)WindowLongPtrW;
        goto LABEL_18;
      }
    }
  }
  else
  {
    SetWindowLongPtrW(hDlg, 16, (LONG_PTR)a4);
    *((_QWORD *)a4 + 13) = hDlg;
    if ( (int)InitializeFormatDlg((struct CFormatEngine *)a4, 0) < 0 )
    {
      EndDialog(hDlg, 0LL);
      return -1LL;
    }
  }
  return 1LL;
}
