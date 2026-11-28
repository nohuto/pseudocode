/*
 * XREFs of ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z @ 0x1803AA0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803ABC8C (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z @ 0x1803ACA5C (-_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z.c)
 *     IsLibrary @ 0x1804FEAB8 (IsLibrary.c)
 *     IsAutoList @ 0x180500980 (IsAutoList.c)
 */

__int64 __fastcall CScopeDialog::OnStateChange(CScopeDialog *this, struct IShellView *a2, int a3)
{
  HRESULT TreeItem; // esi
  int v5; // eax
  HWND v6; // rax
  __int64 v7; // rdx
  HWND DlgItem; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *v11; // [rsp+38h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  LPCITEMIDLIST v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-10h] BYREF

  TreeItem = 0;
  if ( a3 == 2 )
  {
    TreeItem = ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                 a2,
                 &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                 &v14);
    if ( TreeItem >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v14 + 248LL))(
             v14,
             0xFFFFFFFFLL,
             &v16);
      TreeItem = v5;
      if ( v5 )
      {
        if ( v5 >= 0 )
        {
          DlgItem = GetDlgItem(*((HWND *)this + 3), 264);
          EnableWindow(DlgItem, 0);
        }
      }
      else
      {
        v6 = GetDlgItem(*((HWND *)this + 3), 264);
        EnableWindow(v6, 1);
        TreeItem = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v14 + 48LL))(v14, v16, &v13);
        if ( TreeItem >= 0 )
        {
          TreeItem = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, LPCITEMIDLIST *))(**((_QWORD **)this + 12) + 112LL))(
                       *((_QWORD *)this + 12),
                       v13,
                       &pidl);
          if ( TreeItem >= 0 )
          {
            TreeItem = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
            if ( TreeItem >= 0 )
            {
              TreeItem = SHCreateItemWithParent(
                           pidl,
                           0LL,
                           v13,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)SecuritySet);
              if ( TreeItem >= 0 )
              {
                TreeItem = IsAutoList(*(_QWORD *)SecuritySet, v7, &v11);
                if ( TreeItem >= 0 )
                {
                  if ( !(_DWORD)v11
                    || (unsigned int)IsLibrary(*(_QWORD *)SecuritySet)
                    || (*((_BYTE *)this + 64) & 2) != 0 )
                  {
                    CScopeDialog::_MakeItemVisible(
                      (CScopeDialog *)((char *)this - 24),
                      *(struct IShellItem **)SecuritySet,
                      (struct IShellItem *)ppv);
                  }
                  else
                  {
                    TreeItem = CScopeDialog::_FindTreeItem(
                                 (CScopeDialog *)((char *)this - 24),
                                 *(struct IShellItem **)SecuritySet,
                                 &v11);
                    if ( TreeItem >= 0 )
                    {
                      CScopeDialog::_MakeItemVisible(
                        (CScopeDialog *)((char *)this - 24),
                        v11,
                        *((struct IShellItem **)this + 20));
                      ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
                    }
                  }
                }
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            CoTaskMemFree((LPVOID)pidl);
          }
          CoTaskMemFree((LPVOID)v13);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)TreeItem;
}
