/*
 * XREFs of ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802E21B0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800042F0 (SHCreateDataObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180112C2C (SHFullIDListFromFolderAndRelativeItem.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1802E2968 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD **a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int FolderForItem; // esi
  __int64 v9; // rax
  __int64 v10; // rax
  GUID *v11; // rdx
  IUnknown *v12; // rdi
  ITEMIDLIST *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // eax
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF
  BOOL v21[2]; // [rsp+50h] [rbp-28h] BYREF
  BOOL v22[2]; // [rsp+58h] [rbp-20h] BYREF
  int v23; // [rsp+60h] [rbp-18h] BYREF

  FolderForItem = -2147467263;
  v9 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v9 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( v9 )
  {
    if ( a3 != 1 )
      return (unsigned int)FolderForItem;
    v10 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IShellLinkW.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IShellLinkW.Data1 )
      v10 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IShellLinkW.Data4;
    if ( v10 )
    {
      v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
        v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
      if ( !v14 )
        goto LABEL_32;
      v15 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu2.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu2.Data1 )
        v15 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu2.Data4;
      if ( !v15 )
        goto LABEL_32;
      v16 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu3.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu3.Data1 )
        v16 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu3.Data4;
      if ( !v16 )
      {
LABEL_32:
        FolderForItem = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                          (CAppSuggestedLocationsFolder *)this,
                          *a4,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          (void **)SecuritySet,
                          (struct _ITEMID_CHILD **)v21);
        if ( FolderForItem < 0 )
          return (unsigned int)FolderForItem;
        FolderForItem = (*(__int64 (__fastcall **)(_QWORD, HWND, __int64, BOOL *, GUID *, unsigned int *, LPVOID *))(**(_QWORD **)SecuritySet + 80LL))(
                          *(_QWORD *)SecuritySet,
                          a2,
                          1LL,
                          v21,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          a6,
                          &pv);
        if ( FolderForItem >= 0 )
        {
          FolderForItem = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))pv)(pv, riid, ppv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        v13 = *(ITEMIDLIST **)v21;
LABEL_36:
        CoTaskMemFree(v13);
        return (unsigned int)FolderForItem;
      }
      FolderForItem = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                        (CAppSuggestedLocationsFolder *)this,
                        *a4,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &pv,
                        (struct _ITEMID_CHILD **)SecuritySet);
      if ( FolderForItem < 0 )
        return (unsigned int)FolderForItem;
      v17 = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64, BOOL *, const struct _GUID *, unsigned int *, void **))(*(_QWORD *)pv + 80LL))(
              pv,
              a2,
              1LL,
              SecuritySet,
              riid,
              a6,
              ppv);
      v12 = (IUnknown *)pv;
      FolderForItem = v17;
    }
    else
    {
      FolderForItem = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                        (CAppSuggestedLocationsFolder *)this,
                        *a4,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        (void **)v21,
                        (struct _ITEMID_CHILD **)SecuritySet);
      if ( FolderForItem < 0 )
        return (unsigned int)FolderForItem;
      v23 = 0x20000000;
      FolderForItem = (*(__int64 (__fastcall **)(_QWORD, __int64, BOOL *, int *))(**(_QWORD **)v21 + 72LL))(
                        *(_QWORD *)v21,
                        1LL,
                        SecuritySet,
                        &v23);
      if ( FolderForItem >= 0 )
      {
        FolderForItem = SHFullIDListFromFolderAndRelativeItem(
                          *(IUnknown **)v21,
                          *(const ITEMIDLIST **)SecuritySet,
                          (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( FolderForItem >= 0 )
        {
          v11 = &CLSID_FolderShortcut;
          if ( (v23 & 0x20000000) == 0 )
            v11 = &CLSID_ShellLink;
          FolderForItem = SHCoCreateInstance(0LL, v11, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)v22);
          if ( FolderForItem >= 0 )
          {
            FolderForItem = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)v22 + 40LL))(*(_QWORD *)v22, pv);
            if ( FolderForItem >= 0 )
              FolderForItem = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v22)(
                                *(_QWORD *)v22,
                                riid,
                                ppv);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v22 + 16LL))(*(_QWORD *)v22);
          }
          CoTaskMemFree(pv);
        }
      }
      v12 = *(IUnknown **)v21;
    }
    ((void (__fastcall *)(IUnknown *))v12->lpVtbl->Release)(v12);
    v13 = *(ITEMIDLIST **)SecuritySet;
    goto LABEL_36;
  }
  return (unsigned int)SHCreateDataObject(this[8], a3, (LPCITEMIDLIST *)a4, 0LL, riid, ppv);
}
