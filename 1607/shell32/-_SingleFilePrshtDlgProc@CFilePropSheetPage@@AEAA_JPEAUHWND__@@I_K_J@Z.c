/*
 * XREFs of ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A7958
 * Callers:
 *     ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1803A8730 (-s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SetWindowSubclass @ 0x180057B74 (SetWindowSubclass.c)
 *     RemoveWindowSubclass @ 0x180088484 (RemoveWindowSubclass.c)
 *     SHFusionDialogBoxParam @ 0x18013995C (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18026A004 (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x18039BD64 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x18039C27C (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A69A0 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x1803A7408 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1803A7DB4 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     ShowMountedVolumeProperties @ 0x1803A92F8 (ShowMountedVolumeProperties.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180481618 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::_SingleFilePrshtDlgProc(
        CFilePropSheetPage *this,
        unsigned __int16 *hDlg,
        int a3,
        int a4,
        __int64 a5)
{
  __int16 v5; // ebp^2
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  const struct _GUID *v11; // r8
  HWND v12; // rcx
  char *v13; // r14
  unsigned __int16 **v14; // rax
  HWND v15; // rax
  int v16; // ecx
  HWND v18; // rcx
  HWND v19; // rcx
  int v20; // ebp
  UINT v21; // eax
  UINT v22; // eax
  HWND v23; // rcx
  HWND v24; // rax
  HWND DlgItem; // rax
  IUnknown *pUnk; // [rsp+30h] [rbp-28h] BYREF

  v5 = HIWORD(a4);
  v8 = a3 - 2;
  if ( !v8 )
  {
    DlgItem = GetDlgItem((HWND)hDlg, 13156);
    RemoveWindowSubclass(DlgItem, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL);
    CFilePropSheetPage::_FreeDlgDependentInfo(this);
    return 1LL;
  }
  v9 = v8 - 76;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      v14 = (unsigned __int16 **)*((_QWORD *)this + 225);
      *((_QWORD *)this + 2) = hDlg;
      *v14 = hDlg;
      *((_QWORD *)this + 235) = GetParent(*((HWND *)this + 2));
      CFilePropSheetPage::_InitSingleFilePrsht(this);
      v15 = GetDlgItem((HWND)hDlg, 13156);
      SetWindowSubclass(v15, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL, (DWORD_PTR)this);
      *((_DWORD *)this + 607) = 1;
      return 1LL;
    }
    v11 = (const struct _GUID *)(unsigned int)(v10 - 1);
    if ( (_DWORD)v11 )
    {
      if ( (_DWORD)v11 == 2 )
      {
        if ( !*((_DWORD *)this + 2) )
          CFilePropSheetPage::_UpdateSizeCount(this);
        return 1LL;
      }
      return 0LL;
    }
    if ( (unsigned __int16)a4 >= 0x3313u )
    {
      if ( (unsigned __int16)a4 <= 0x3315u )
        goto LABEL_28;
      switch ( (unsigned __int16)a4 )
      {
        case 0x3362u:
          if ( !SHFusionDialogBoxParam(
                  g_hinst,
                  (LPCWSTR)(unsigned __int16)((*((_DWORD *)this + 453) != 0) + 1054),
                  *((HWND *)this + 2),
                  (DLGPROC)CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
                  (LPARAM)this) )
            return 1LL;
          break;
        case 0x3363u:
          if ( !*((_DWORD *)this + 3) || (v13 = (char *)this + 1908, !*((_WORD *)this + 954)) )
            v13 = (char *)this + 24;
          pUnk = 0LL;
          if ( (int)SHExtCoCreateLocalServerFromRegKey((const unsigned __int16 *)this, hDlg, v11, (void **)&pUnk) >= 0 )
          {
            CoAllowSetForegroundWindow(pUnk, 0LL);
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, char *, __int64))pUnk->lpVtbl[1].QueryInterface)(
                   pUnk,
                   *((_QWORD *)this + 235),
                   v13,
                   4LL) >= 0 )
            {
              *((_WORD *)this + 954) = 0;
              CFilePropSheetPage::_UpdateOpensWithInfo(this);
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pUnk);
          break;
        case 0x3364u:
          if ( HIWORD(a4) == 768 && !*((_DWORD *)this + 449) && *((_DWORD *)this + 607) )
          {
            v12 = (HWND)*((_QWORD *)this + 235);
            *((_DWORD *)this + 449) = 1;
            SendMessageW(v12, 0x47Au, 0LL, 0LL);
          }
          break;
        case 0x3373u:
          break;
        case 0x3859u:
          ShowMountedVolumeProperties((unsigned __int16 *)this + 12, *((HWND *)this + 2));
          break;
        default:
          return 1LL;
      }
LABEL_28:
      if ( !v5 )
        SendMessageW(*((HWND *)this + 235), 0x468u, *((_QWORD *)this + 2), 0LL);
    }
    return 1LL;
  }
  v16 = *(_DWORD *)(a5 + 16);
  if ( v16 == -213 )
  {
    v24 = GetDlgItem(*((HWND *)this + 2), 13075);
    SetWindowLongPtrW(*((HWND *)this + 2), 0, (LONG_PTR)v24);
    return 1LL;
  }
  if ( v16 == -211 )
  {
    if ( *((_DWORD *)this + 449) && *((_DWORD *)this + 609) )
      CFilePropSheetPage::_ApplyRename(this, 1);
    return 1LL;
  }
  if ( v16 != -202 )
  {
    if ( v16 == -200 )
    {
      if ( *((_DWORD *)this + 3) )
        CFilePropSheetPage::_UpdateOpensWithInfo(this);
      return 1LL;
    }
    return 0LL;
  }
  v18 = (HWND)*((_QWORD *)this + 235);
  if ( v18 )
    EnableWindow(v18, 0);
  *((_DWORD *)this + 609) = 1;
  if ( !*((_DWORD *)this + 449) || (unsigned int)CFilePropSheetPage::_ApplyRename(this, 0) )
  {
    if ( !*((_DWORD *)this + 424) )
    {
      v21 = IsDlgButtonChecked(*((HWND *)this + 2), 13075);
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          if ( v22 == 1 )
            *((_DWORD *)this + 461) = 2;
        }
        else
        {
          *((_DWORD *)this + 461) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 461) = 0;
      }
      *((_DWORD *)this + 462) = IsDlgButtonChecked(*((HWND *)this + 2), 13076) == 1;
      if ( !*((_BYTE *)this + 554) )
        *((_DWORD *)this + 463) = IsDlgButtonChecked(*((HWND *)this + 2), 13077) == 1;
      *((_BYTE *)this + 1868) = IsDlgButtonChecked(*((HWND *)this + 2), 13171) != 1;
    }
    v20 = CFilePropSheetPage::_RunWorker(this, (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplySingleThreadProc);
  }
  else
  {
    v19 = (HWND)*((_QWORD *)this + 2);
    *((_DWORD *)this + 609) = 0;
    SetWindowLongPtrW(v19, 0, 2LL);
    v20 = 1;
  }
  v23 = (HWND)*((_QWORD *)this + 235);
  if ( v23 )
    EnableWindow(v23, 1);
  return v20;
}
