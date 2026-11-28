/*
 * XREFs of ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180303C14
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18030FF78 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z @ 0x180304020 (-_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_ApplyRename(CFilePropSheetPage *this, int a2)
{
  HWND DlgItem; // rax
  BOOL v5; // ecx
  const ITEMIDLIST *v6; // rdx
  int v7; // eax
  __int64 v8; // r9
  const WCHAR *v9; // r8
  const WCHAR *v10; // rax
  char *v11; // r10
  int v12; // ecx
  int v13; // edx
  void (*v14)(void); // rax
  unsigned int v15; // edx
  int v16; // esi
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-B0h] BYREF
  LPCITEMIDLIST v21; // [rsp+60h] [rbp-A8h] BYREF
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
              v8 = *((_QWORD *)this + 3);
              v9 = &pszStart;
              v10 = &pszStart;
              if ( v8 )
                v10 = (const WCHAR *)*((_QWORD *)this + 3);
              v11 = (char *)((char *)String - (char *)v10);
              do
              {
                v12 = *(unsigned __int16 *)&v11[(_QWORD)v10];
                v13 = *v10 - v12;
                if ( v13 )
                  break;
                ++v10;
              }
              while ( v12 );
              if ( v13 )
              {
                if ( v8 )
                  v9 = (const WCHAR *)*((_QWORD *)this + 3);
                SHChangeNotify(1, 0x1005u, v9, String);
              }
            }
            CoTaskMemFree(pv);
          }
          v14 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
LABEL_26:
          v14();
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
          v21 = ppidlLast;
          LODWORD(ppv) = 0x1000000;
          v16 = (*(__int64 (__fastcall **)(LPVOID, __int64, LPCITEMIDLIST *, void **))(*(_QWORD *)pv + 72LL))(
                  pv,
                  1LL,
                  &v21,
                  &ppv);
          if ( v16 >= 0 )
            CFilePropSheetPage::_DisplayApplyError(this, v15);
          CoTaskMemFree((LPVOID)ppidlLast);
          if ( v16 < 0 )
LABEL_24:
            *((_DWORD *)this + 321) = 1;
          v14 = *(void (**)(void))(*(_QWORD *)pv + 16LL);
          goto LABEL_26;
        }
      }
    }
  }
  return *((unsigned int *)this + 321);
}
