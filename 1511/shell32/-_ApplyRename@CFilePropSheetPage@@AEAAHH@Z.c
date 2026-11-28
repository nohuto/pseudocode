/*
 * XREFs of ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180347B34
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180353A28 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z @ 0x180347F48 (-_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_ApplyRename(CFilePropSheetPage *this, int a2)
{
  HWND DlgItem; // rax
  BOOL v5; // ecx
  const ITEMIDLIST *v6; // rcx
  int v7; // eax
  unsigned int v8; // edx
  int v9; // ebx
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-B0h] BYREF
  LPCITEMIDLIST v14; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR String[264]; // [rsp+68h] [rbp-A0h] BYREF

  DlgItem = GetDlgItem(*((HWND *)this + 2), 13156);
  GetWindowTextW(DlgItem, String, 260);
  if ( StrCmpCW((LPCWSTR)this + 588, String) )
  {
    v5 = lstrcmpiW((LPCWSTR)this + 588, String) == 0;
    if ( *((_DWORD *)this + 449) )
    {
      if ( a2 )
      {
        v6 = (const ITEMIDLIST *)*((_QWORD *)this + 68);
        *((_DWORD *)this + 449) = 0;
        if ( SHBindToParent(v6, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, _QWORD, LPCITEMIDLIST, WCHAR *, int, LPVOID *))(*(_QWORD *)ppv + 96LL))(
                 ppv,
                 *((_QWORD *)this + 2),
                 ppidlLast,
                 String,
                 1,
                 &pv);
          *((_DWORD *)this + 449) = v7 >= 0;
          if ( v7 >= 0 )
          {
            if ( DisplayNameOfW(
                   (CControlPanelCategoryFolder *)ppv,
                   (const struct _ITEMID_CHILD *)pv,
                   0x8000LL,
                   String,
                   0x104u) >= 0
              && lstrcmpW((LPCWSTR)this + 12, String) )
            {
              SHChangeNotify(1, 0x1005u, (char *)this + 24, String);
            }
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      else if ( !v5 )
      {
        *((_DWORD *)this + 449) = 0;
        if ( SHBindToParent(*((LPCITEMIDLIST *)this + 68), &GUID_000214e6_0000_0000_c000_000000000046, &pv, 0LL) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, _QWORD, _QWORD, WCHAR *, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)pv + 24LL))(
                 pv,
                 *((_QWORD *)this + 2),
                 0LL,
                 String,
                 0LL,
                 &ppidlLast,
                 0LL) < 0 )
            goto LABEL_17;
          v14 = ppidlLast;
          LODWORD(ppv) = 0x1000000;
          v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, LPCITEMIDLIST *, void **))(*(_QWORD *)pv + 72LL))(
                 pv,
                 1LL,
                 &v14,
                 &ppv);
          if ( v9 >= 0 )
            CFilePropSheetPage::_DisplayApplyError(this, v8);
          CoTaskMemFree((LPVOID)ppidlLast);
          if ( v9 < 0 )
LABEL_17:
            *((_DWORD *)this + 449) = 1;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
    }
  }
  return *((unsigned int *)this + 449);
}
