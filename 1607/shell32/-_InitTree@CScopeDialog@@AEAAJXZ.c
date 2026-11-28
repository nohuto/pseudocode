/*
 * XREFs of ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1802938B0
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1802941DC (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x18029078C (-CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x180290838 (-CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x180292534 (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 *     ?_GetEnumFlags@CScopeDialog@@AEAAKXZ @ 0x1802933B4 (-_GetEnumFlags@CScopeDialog@@AEAAKXZ.c)
 */

__int64 __fastcall CScopeDialog::_InitTree(CScopeDialog *this)
{
  IUnknown **v1; // rsi
  int Instance; // ebx
  char *v4; // rdx
  HWND DlgItem; // rax
  HWND *v6; // r14
  CScopeDialog *v7; // rcx
  unsigned int v8; // r14d
  int v9; // edx
  __int64 v10; // rcx
  IUnknown *v11; // rdx
  __int64 v12; // rcx
  struct IShellItemFilter *v14; // [rsp+40h] [rbp-30h] BYREF
  void *v15; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-18h] BYREF

  v1 = (IUnknown **)((char *)this + 64);
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_028212a3_b627_47e9_8856_c14265554e4f,
               (LPVOID *)this + 8);
  if ( Instance >= 0 )
  {
    v4 = this ? (char *)this + 8 : 0LL;
    Instance = ((__int64 (__fastcall *)(IUnknown *, char *, char *))(*v1)->lpVtbl[1].AddRef)(
                 *v1,
                 v4,
                 (char *)this + 128);
    if ( Instance >= 0 )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 256);
      if ( DlgItem )
      {
        GetWindowRect(DlgItem, &Rect);
        MapWindowPoints(0LL, *((HWND *)this + 6), (LPPOINT)&Rect, 2u);
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, __int64))(*v1)->lpVtbl[1].QueryInterface)(
                     *v1,
                     *((_QWORD *)this + 6),
                     &Rect,
                     504611017LL);
        if ( Instance >= 0 )
        {
          v6 = (HWND *)((char *)this + 80);
          Instance = IUnknown_GetWindow(*v1, (HWND *)this + 10);
          if ( Instance >= 0 )
          {
            SetWindowPos(*v6, 0LL, 0, 0, 0, 0, 3u);
            SetFocus(*v6);
            if ( (*((_BYTE *)this + 88) & 2) != 0 )
            {
LABEL_21:
              if ( Instance >= 0 )
              {
                v12 = *((_QWORD *)this + 17);
                if ( v12 )
                  return (unsigned int)(*(__int64 (__fastcall **)(__int64, CScopeDialog *))(*(_QWORD *)v12 + 32LL))(
                                         v12,
                                         this);
              }
              return (unsigned int)Instance;
            }
            v8 = CScopeDialog::_GetEnumFlags(v7) | 0x20;
            Instance = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0, 0LL, &ppidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v14);
              if ( Instance >= 0 )
              {
                v9 = *((_DWORD *)this + 22);
                v15 = 0LL;
                CreateScopeTreeRootFilter(v8, v9, &v15);
                Instance = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemFilter *, _QWORD, __int64, void *))(*v1)->lpVtbl[2].QueryInterface)(
                             *v1,
                             v14,
                             v8,
                             2LL,
                             v15);
                if ( Instance >= 0 )
                  Instance = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemFilter *, _QWORD))(*v1)->lpVtbl[5].QueryInterface)(
                               *v1,
                               v14,
                               0LL);
                SafeRelease<IViewSettings>((__int64 *)&v15);
                ((void (__fastcall *)(struct IShellItemFilter *))v14->lpVtbl->Release)(v14);
              }
              CoTaskMemFree(ppidl);
              if ( Instance >= 0 )
              {
                if ( (*((_BYTE *)this + 88) & 8) != 0 )
                {
                  Instance = CScopeDialog::_CreateVirtualFolderRootItem((void **)this);
                  if ( Instance < 0 )
                    return (unsigned int)Instance;
                  v11 = (IUnknown *)*((_QWORD *)this + 23);
                  v14 = 0LL;
                  CreateSubQueryRootFilter(v10, v11, &v14);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, struct IShellItemFilter *))(*v1)->lpVtbl[2].QueryInterface)(
                               *v1,
                               *((_QWORD *)this + 23),
                               224LL,
                               0LL,
                               v14);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v1)->lpVtbl[5].QueryInterface)(
                                 *v1,
                                 *((_QWORD *)this + 23),
                                 0LL);
                  SafeRelease<IViewSettings>((__int64 *)&v14);
                }
                goto LABEL_21;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
