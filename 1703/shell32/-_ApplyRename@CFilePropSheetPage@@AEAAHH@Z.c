/*
 * XREFs of ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180305EB4
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180312390 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A5EF0 (SHBindToFolderIDListParentEx.c)
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z @ 0x1803062C8 (-_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_ApplyRename(CFilePropSheetPage *this, int a2)
{
  HWND DlgItem; // rax
  BOOL v5; // ecx
  const ITEMIDLIST *v6; // rdx
  int v7; // eax
  const WCHAR *v8; // r8
  const WCHAR *v9; // rax
  char *v10; // r9
  int v11; // ecx
  int v12; // edx
  void (*v13)(void); // rax
  unsigned int v14; // edx
  int v15; // esi
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-B0h] BYREF
  LPCITEMIDLIST v20; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR String[264]; // [rsp+68h] [rbp-A0h] BYREF

  DlgItem = GetDlgItem(*((HWND *)this + 2), 13156);
  GetWindowTextW(DlgItem, String, 260);
  if ( StrCmpCW((LPCWSTR)this + 332, String) )
  {
    v5 = lstrcmpiW((LPCWSTR)this + 332, String) == 0;
    if ( *((_DWORD *)this + 321) )
    {
      if ( a2 )
      {
        v6 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
        *((_DWORD *)this + 321) = 0;
        if ( SHBindToFolderIDListParentEx(0LL, v6, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, _QWORD, LPCITEMIDLIST, WCHAR *, int, LPVOID *))(*(_QWORD *)ppv + 96LL))(
                 ppv,
                 *((_QWORD *)this + 2),
                 ppidlLast,
                 String,
                 1,
                 &pv);
          *((_DWORD *)this + 321) = v7 >= 0;
          if ( v7 >= 0 )
          {
            if ( DisplayNameOfW(
                   (CControlPanelCategoryFolder *)ppv,
                   (const struct _ITEMID_CHILD *)pv,
                   0x8000LL,
                   String,
                   0x104u) >= 0 )
            {
              v8 = &pszPath;
              v9 = &pszPath;
              if ( *((_QWORD *)this + 3) )
                v9 = (const WCHAR *)*((_QWORD *)this + 3);
              v10 = (char *)((char *)String - (char *)v9);
              do
              {
                v11 = *(unsigned __int16 *)&v10[(_QWORD)v9];
                v12 = *v9 - v11;
                if ( v12 )
                  break;
                ++v9;
              }
              while ( v11 );
              if ( v12 )
              {
                if ( *((_QWORD *)this + 3) )
                  v8 = (const WCHAR *)*((_QWORD *)this + 3);
                SHChangeNotify(1, 0x1005u, v8, String);
              }
            }
            CoTaskMemFree(pv);
          }
          v13 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
LABEL_26:
          v13();
        }
      }
      else if ( !v5 )
      {
        *((_DWORD *)this + 321) = 0;
        if ( SHBindToFolderIDListParentEx(
               0LL,
               *((LPCITEMIDLIST *)this + 4),
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &pv,
               0LL) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, _QWORD, _QWORD, WCHAR *, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)pv + 24LL))(
                 pv,
                 *((_QWORD *)this + 2),
                 0LL,
                 String,
                 0LL,
                 &ppidlLast,
                 0LL) < 0 )
            goto LABEL_24;
          v20 = ppidlLast;
          LODWORD(ppv) = 0x1000000;
          v15 = (*(__int64 (__fastcall **)(LPVOID, __int64, LPCITEMIDLIST *, void **))(*(_QWORD *)pv + 72LL))(
                  pv,
                  1LL,
                  &v20,
                  &ppv);
          if ( v15 >= 0 )
            CFilePropSheetPage::_DisplayApplyError(this, v14);
          CoTaskMemFree((LPVOID)ppidlLast);
          if ( v15 < 0 )
LABEL_24:
            *((_DWORD *)this + 321) = 1;
          v13 = *(void (**)(void))(*(_QWORD *)pv + 16LL);
          goto LABEL_26;
        }
      }
    }
  }
  return *((unsigned int *)this + 321);
}
