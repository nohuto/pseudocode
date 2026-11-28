/*
 * XREFs of ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x1804D04E4
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804D0840 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x18010492C (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x18010B148 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     ?GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z @ 0x18013DBD0 (-GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SaveAdvancedSettings@CachedShellState@@QEAAXXZ @ 0x18031596C (-SaveAdvancedSettings@CachedShellState@@QEAAXXZ.c)
 *     ?CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D0B24 (-CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AdvancedDlgInit(HWND hDlg, __int64 a2)
{
  unsigned int v4; // ebx
  char *v5; // rsi
  CachedShellState *v7; // rax
  __int64 v8; // rcx
  HWND v9; // rax
  __int64 v10; // rcx
  HWND v11; // rax
  HWND v12; // rax
  HWND DlgItem; // rax
  _QWORD *v14; // r14
  HRESULT Instance; // edi
  int v16; // eax
  const struct _GUID *v17; // rcx
  LRESULT v18; // rax
  struct ITopViewAwareItem *v19; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v21; // [rsp+40h] [rbp-20h] BYREF

  v4 = 0;
  v5 = (char *)LocalAlloc(0x40u, 0x28uLL);
  if ( v5 )
  {
    AcquireSRWLockShared(&g_srwCachedShellState);
    v7 = CachedShellState::Get((int *)&pv);
    CachedShellState::SaveAdvancedSettings(v7);
    ReleaseSRWLockShared(&g_srwCachedShellState);
    SetWindowLongPtrW(hDlg, 16, (LONG_PTR)v5);
    v8 = *(_QWORD *)(a2 + 48);
    *((_QWORD *)v5 + 3) = v8;
    if ( *(_QWORD *)(v8 + 40) )
    {
      pv = 0LL;
      v10 = *(_QWORD *)(v8 + 40);
      if ( v10 && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 112LL))(v10, &pv) >= 0 )
      {
        if ( (int)GetTopViewAwareItemFromIDList((const ITEMIDLIST *)pv, &v19) < 0 )
        {
          if ( (int)GetShellFolderType((const ITEMIDLIST *)pv, &v21) < 0 )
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
          (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      v9 = GetDlgItem(hDlg, 30123);
      EnableWindow(v9, 0);
    }
    *(_QWORD *)v5 = hDlg;
    v14 = v5 + 16;
    *((_QWORD *)v5 + 1) = GetDlgItem(hDlg, 30120);
    Instance = CoCreateInstance(
                 &CLSID_CRegTreeOptions,
                 0LL,
                 1u,
                 &GUID_7897eca6_1b1b_452a_8581_bb9482aea7cc,
                 (LPVOID *)v5 + 2);
    if ( Instance >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, const char *, _QWORD))(*(_QWORD *)*v14 + 24LL))(
              *v14,
              *((_QWORD *)v5 + 1),
              -2147483646LL,
              "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              0LL);
      pv = 0LL;
      Instance = v16;
      if ( v16 >= 0 && (int)CreateAdvancedDlgEventListener(v17, &pv) >= 0 )
        (*(void (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v14 + 56LL))(*v14, pv);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pv);
    }
    v18 = SendMessageW(*((HWND *)v5 + 1), 0x110Au, 0LL, 0LL);
    SendMessageW(*((HWND *)v5 + 1), 0x1114u, 0LL, v18);
    LOBYTE(v4) = Instance >= 0;
    return v4;
  }
  else
  {
    EndDialog(hDlg, 0LL);
    return 0LL;
  }
}
