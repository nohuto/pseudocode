/*
 * XREFs of ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x180452610
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804529B0 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800CF1F4 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1800E21E8 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SaveAdvancedSettings@CachedShellState@@QEAAXXZ @ 0x180269D50 (-SaveAdvancedSettings@CachedShellState@@QEAAXXZ.c)
 *     ?CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180452C90 (-CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

_BOOL8 __fastcall AdvancedDlgInit(HWND hDlg, __int64 a2)
{
  char *v4; // rsi
  CachedShellState *v6; // rax
  __int64 v7; // rcx
  HWND v8; // rax
  __int64 v9; // rcx
  int v10; // ebx
  HWND v11; // rax
  HWND v12; // rax
  HWND DlgItem; // rax
  HWND v14; // rax
  _QWORD *v15; // rdi
  HRESULT Instance; // ebx
  int v17; // eax
  const struct _GUID *v18; // rcx
  LRESULT v19; // rax
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v23; // [rsp+48h] [rbp-18h] BYREF

  v4 = (char *)LocalAlloc(0x40u, 0x28uLL);
  if ( v4 )
  {
    AcquireSRWLockShared(&g_srwCachedShellState);
    v6 = CachedShellState::Get((int *)&pidl);
    CachedShellState::SaveAdvancedSettings(v6);
    ReleaseSRWLockShared(&g_srwCachedShellState);
    SetWindowLongPtrW(hDlg, 16, (LONG_PTR)v4);
    v7 = *(_QWORD *)(a2 + 48);
    *((_QWORD *)v4 + 3) = v7;
    if ( *(_QWORD *)(v7 + 40) )
    {
      pidl = 0LL;
      v9 = *(_QWORD *)(v7 + 40);
      if ( v9 && (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v9 + 112LL))(v9, &pidl) >= 0 )
      {
        v21 = 0LL;
        if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0
          || (v10 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                      ppv,
                      0LL,
                      &BHID_SFViewObject,
                      &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
                      &v21),
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv),
              v10 < 0) )
        {
          if ( (int)GetShellFolderType(pidl, &v23) < 0 )
          {
            DlgItem = GetDlgItem(hDlg, 30123);
            EnableWindow(DlgItem, 0);
          }
        }
        else
        {
          v11 = GetDlgItem(hDlg, 30123);
          EnableWindow(v11, 0);
          v12 = GetDlgItem(hDlg, 30122);
          EnableWindow(v12, 0);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    else
    {
      v8 = GetDlgItem(hDlg, 30123);
      EnableWindow(v8, 0);
    }
    *(_QWORD *)v4 = hDlg;
    v14 = GetDlgItem(hDlg, 30120);
    v15 = v4 + 16;
    *((_QWORD *)v4 + 1) = v14;
    Instance = CoCreateInstance(
                 &CLSID_CRegTreeOptions,
                 0LL,
                 1u,
                 &GUID_7897eca6_1b1b_452a_8581_bb9482aea7cc,
                 (LPVOID *)v4 + 2);
    if ( Instance >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, const char *, _QWORD))(*(_QWORD *)*v15 + 24LL))(
              *v15,
              *((_QWORD *)v4 + 1),
              -2147483646LL,
              "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              0LL);
      pidl = 0LL;
      Instance = v17;
      if ( v17 >= 0 && (int)CreateAdvancedDlgEventListener(v18, (void **)&pidl) >= 0 )
        (*(void (__fastcall **)(_QWORD, LPCITEMIDLIST))(*(_QWORD *)*v15 + 56LL))(*v15, pidl);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pidl);
    }
    v19 = SendMessageW(*((HWND *)v4 + 1), 0x110Au, 0LL, 0LL);
    SendMessageW(*((HWND *)v4 + 1), 0x1114u, 0LL, v19);
    return Instance >= 0;
  }
  else
  {
    EndDialog(hDlg, 0LL);
    return 0LL;
  }
}
