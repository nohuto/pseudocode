/*
 * XREFs of ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x1804CA578
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804CA920 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800E2E68 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     GetShellFolderType @ 0x18012BBAC (GetShellFolderType.c)
 *     ?GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z @ 0x1801301F8 (-GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SaveAdvancedSettings@CachedShellState@@QEAAXXZ @ 0x1802CA38C (-SaveAdvancedSettings@CachedShellState@@QEAAXXZ.c)
 *     ?CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CAC00 (-CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AdvancedDlgInit(HWND hDlg, __int64 a2)
{
  unsigned int v4; // esi
  char *v5; // r15
  CachedShellState *v7; // rax
  __int64 v8; // rdi
  HWND v9; // rax
  __int64 v10; // rdi
  int v11; // r8d
  int v12; // r9d
  HWND v13; // rax
  HWND v14; // rax
  HWND DlgItem; // rax
  _QWORD *v16; // r12
  HRESULT Instance; // r14d
  int v18; // eax
  const struct _GUID *v19; // rcx
  LRESULT v20; // rax
  struct ITopViewAwareItem *v21; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  GUID v23; // [rsp+40h] [rbp-20h] BYREF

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
        if ( (int)GetTopViewAwareItemFromIDList((const struct _ITEMIDLIST_ABSOLUTE *)pv, &v21, v11, v12) < 0 )
        {
          if ( (int)GetShellFolderType((const ITEMIDLIST *)pv, &v23) < 0 )
          {
            DlgItem = GetDlgItem(hDlg, 30123);
            EnableWindow(DlgItem, 0);
          }
        }
        else
        {
          v13 = GetDlgItem(hDlg, 30123);
          EnableWindow(v13, 0);
          v14 = GetDlgItem(hDlg, 30122);
          EnableWindow(v14, 0);
          (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v21 + 16LL))(v21);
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
    v16 = v5 + 16;
    *((_QWORD *)v5 + 1) = GetDlgItem(hDlg, 30120);
    Instance = CoCreateInstance(
                 &CLSID_CRegTreeOptions,
                 0LL,
                 1u,
                 &GUID_7897eca6_1b1b_452a_8581_bb9482aea7cc,
                 (LPVOID *)v5 + 2);
    if ( Instance >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, const char *, _QWORD))(*(_QWORD *)*v16 + 24LL))(
              *v16,
              *((_QWORD *)v5 + 1),
              -2147483646LL,
              "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              0LL);
      pv = 0LL;
      Instance = v18;
      if ( v18 >= 0 && CreateAdvancedDlgEventListener(v19, &pv) >= 0 )
        (*(void (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v16 + 56LL))(*v16, pv);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pv);
    }
    v20 = SendMessageW(*((HWND *)v5 + 1), 0x110Au, 0LL, 0LL);
    SendMessageW(*((HWND *)v5 + 1), 0x1114u, 0LL, v20);
    LOBYTE(v4) = Instance >= 0;
    return v4;
  }
  else
  {
    EndDialog(hDlg, 0LL);
    return 0LL;
  }
}
