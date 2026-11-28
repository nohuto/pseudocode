/*
 * XREFs of ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180312390
 * Callers:
 *     ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180313170 (-s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     RemoveWindowSubclass @ 0x1800C4CF4 (RemoveWindowSubclass.c)
 *     SetWindowSubclass @ 0x1800C55F8 (SetWindowSubclass.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHFusionDialogBoxParam @ 0x1800EEBFC (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801A8028 (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180305EB4 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x180306410 (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180311338 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x180311DF4 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x180312814 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     ShowMountedVolumeProperties @ 0x180313DA8 (ShowMountedVolumeProperties.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1803F46E0 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::_SingleFilePrshtDlgProc(
        WCHAR *this,
        unsigned __int16 *hDlg,
        int a3,
        int a4,
        __int64 a5)
{
  __int16 v5; // r14d^2
  CFilePropSheetPage *v7; // rbx
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  const struct _GUID *v11; // r8
  unsigned __int16 *v12; // rcx
  HWND v13; // rcx
  const WCHAR *v14; // rbp
  CFilePropSheetPage *v15; // rax
  unsigned __int16 **v16; // rax
  HWND v17; // rax
  int v18; // ecx
  HWND v20; // rcx
  HWND v21; // rcx
  int v22; // ebp
  UINT v23; // eax
  UINT v24; // eax
  HWND v25; // rcx
  HWND v26; // rax
  HWND DlgItem; // rax
  IUnknown *pUnk; // [rsp+30h] [rbp-28h] BYREF

  v5 = HIWORD(a4);
  v7 = (CFilePropSheetPage *)this;
  v8 = a3 - 2;
  if ( !v8 )
  {
    DlgItem = GetDlgItem((HWND)hDlg, 13156);
    RemoveWindowSubclass(DlgItem, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL);
    CFilePropSheetPage::_FreeDlgDependentInfo((HWND *)v7);
    return 1LL;
  }
  v9 = v8 - 76;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      v16 = (unsigned __int16 **)*((_QWORD *)this + 161);
      *((_QWORD *)this + 2) = hDlg;
      *v16 = hDlg;
      *((_QWORD *)this + 171) = GetParent(*((HWND *)this + 2));
      CFilePropSheetPage::_InitSingleFilePrsht(v7);
      v17 = GetDlgItem((HWND)hDlg, 13156);
      SetWindowSubclass(v17, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL, (DWORD_PTR)v7);
      *((_DWORD *)v7 + 352) = 1;
      return 1LL;
    }
    v11 = (const struct _GUID *)(unsigned int)(v10 - 1);
    if ( (_DWORD)v11 )
    {
      if ( (_DWORD)v11 == 2 )
      {
        if ( !*((_DWORD *)this + 2) )
          CFilePropSheetPage::_UpdateSizeCount((CFilePropSheetPage *)this);
        return 1LL;
      }
      return 0LL;
    }
    if ( (unsigned __int16)a4 >= 0x3313u )
    {
      if ( (unsigned __int16)a4 > 0x3315u )
      {
        switch ( (unsigned __int16)a4 )
        {
          case 0x3362u:
            if ( !SHFusionDialogBoxParam(
                    g_hinst,
                    (LPCWSTR)(unsigned __int16)((*((_DWORD *)this + 325) != 0) + 1054),
                    *((HWND *)this + 2),
                    (DLGPROC)CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
                    (LPARAM)this) )
              return 1LL;
            break;
          case 0x3363u:
            v14 = &pszPath;
            if ( !*((_DWORD *)this + 3) )
              goto LABEL_73;
            v15 = (CFilePropSheetPage *)*((_QWORD *)this + 175);
            this = (WCHAR *)&pszPath;
            if ( v15 )
              this = (WCHAR *)v15;
            if ( *this )
            {
              if ( v15 )
                v14 = (const WCHAR *)v15;
            }
            else
            {
LABEL_73:
              if ( *((_QWORD *)v7 + 3) )
                v14 = (const WCHAR *)*((_QWORD *)v7 + 3);
            }
            pUnk = 0LL;
            if ( (int)SHExtCoCreateLocalServerFromRegKey(this, hDlg, v11, (void **)&pUnk) >= 0 )
            {
              CoAllowSetForegroundWindow(pUnk, 0LL);
              if ( ((int (__fastcall *)(IUnknown *, _QWORD, const WCHAR *, __int64))pUnk->lpVtbl[1].QueryInterface)(
                     pUnk,
                     *((_QWORD *)v7 + 171),
                     v14,
                     4LL) >= 0 )
              {
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                  (void **)v7 + 175,
                  0LL);
                CFilePropSheetPage::_UpdateOpensWithInfo(v7);
              }
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pUnk);
            break;
          case 0x3364u:
            if ( HIWORD(a4) == 768 && !*((_DWORD *)this + 321) && *((_DWORD *)this + 352) )
            {
              v13 = (HWND)*((_QWORD *)this + 171);
              *((_DWORD *)v7 + 321) = 1;
              SendMessageW(v13, 0x47Au, 0LL, 0LL);
            }
            break;
          case 0x3373u:
            break;
          case 0x3859u:
            v12 = (unsigned __int16 *)&pszPath;
            if ( *((_QWORD *)v7 + 3) )
              v12 = (unsigned __int16 *)*((_QWORD *)v7 + 3);
            ShowMountedVolumeProperties(v12, *((HWND *)v7 + 2));
            break;
          default:
            return 1LL;
        }
      }
      if ( !v5 )
        SendMessageW(*((HWND *)v7 + 171), 0x468u, *((_QWORD *)v7 + 2), 0LL);
    }
    return 1LL;
  }
  v18 = *(_DWORD *)(a5 + 16);
  if ( v18 == -213 )
  {
    v26 = GetDlgItem(*((HWND *)v7 + 2), 13075);
    SetWindowLongPtrW(*((HWND *)v7 + 2), 0, (LONG_PTR)v26);
    return 1LL;
  }
  if ( v18 == -211 )
  {
    if ( *((_DWORD *)v7 + 321) && *((_DWORD *)v7 + 354) )
      CFilePropSheetPage::_ApplyRename(v7, 1);
    return 1LL;
  }
  if ( v18 != -202 )
  {
    if ( v18 == -200 )
    {
      if ( *((_DWORD *)v7 + 3) )
        CFilePropSheetPage::_UpdateOpensWithInfo(v7);
      return 1LL;
    }
    return 0LL;
  }
  v20 = (HWND)*((_QWORD *)v7 + 171);
  if ( v20 )
    EnableWindow(v20, 0);
  *((_DWORD *)v7 + 354) = 1;
  if ( !*((_DWORD *)v7 + 321) || (unsigned int)CFilePropSheetPage::_ApplyRename(v7, 0) )
  {
    if ( !*((_DWORD *)v7 + 296) )
    {
      v23 = IsDlgButtonChecked(*((HWND *)v7 + 2), 13075);
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 == 1 )
            *((_DWORD *)v7 + 333) = 2;
        }
        else
        {
          *((_DWORD *)v7 + 333) = 1;
        }
      }
      else
      {
        *((_DWORD *)v7 + 333) = 0;
      }
      *((_DWORD *)v7 + 334) = IsDlgButtonChecked(*((HWND *)v7 + 2), 13076) == 1;
      if ( !*((_BYTE *)v7 + 42) )
        *((_DWORD *)v7 + 335) = IsDlgButtonChecked(*((HWND *)v7 + 2), 13077) == 1;
      *((_BYTE *)v7 + 1356) = IsDlgButtonChecked(*((HWND *)v7 + 2), 13171) != 1;
    }
    v22 = CFilePropSheetPage::_RunWorker(v7, (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplySingleThreadProc);
  }
  else
  {
    v21 = (HWND)*((_QWORD *)v7 + 2);
    *((_DWORD *)v7 + 354) = 0;
    SetWindowLongPtrW(v21, 0, 2LL);
    v22 = 1;
  }
  v25 = (HWND)*((_QWORD *)v7 + 171);
  if ( v25 )
    EnableWindow(v25, 1);
  return v22;
}
