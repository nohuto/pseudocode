/*
 * XREFs of ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1803C0D84
 * Callers:
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x18012D4D4 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1803BF4A0 (-FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180006680 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x18000C290 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x1800B936C (SHGetItemArrayFromDataObj.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToFolderIDListParent @ 0x180111700 (SHBindToFolderIDListParent.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180118BDC (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1803C0570 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 *     IDA_GetIDListPtr @ 0x1804F793C (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CExplorerBrowser::_PopulateWithWalkResults(
        LPITEMIDLIST **this,
        enum EXPLORER_BROWSER_FILL_FLAGS a2,
        struct IUnknown *a3)
{
  int Instance; // r14d
  _DWORD *v6; // rbx
  struct IShellFolder *v7; // rdi
  const ITEMIDLIST *v8; // r15
  const struct _ITEMIDLIST_RELATIVE *v9; // rax
  __int64 v10; // rcx
  const ITEMIDLIST *IDListPtr; // rax
  struct IBindCtx *v12; // r8
  int v13; // r15d
  HRESULT v14; // eax
  _QWORD *v15; // r15
  LPITEMIDLIST *v16; // rax
  char *v17; // r14
  __int64 v18; // rdi
  char *v19; // rsi
  int v20; // eax
  struct IShellFolder *ppv; // [rsp+40h] [rbp-29h] BYREF
  BOOL v23[2]; // [rsp+48h] [rbp-21h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-19h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-11h] BYREF
  __int64 v26; // [rsp+60h] [rbp-9h] BYREF
  STGMEDIUM v27; // [rsp+68h] [rbp-1h] BYREF

  if ( (a2 & 0x100) != 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
                 a3,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 &v26);
    if ( Instance >= 0 )
    {
      Instance = SHGetItemArrayFromDataObj(v26, (__int64)&v27, (__int64)v23);
      if ( Instance < 0 )
      {
        Instance = -2147467259;
        goto LABEL_38;
      }
      v6 = *(_DWORD **)v23;
      ppv = 0LL;
      v7 = 0LL;
      ppidlLast = 0LL;
      v8 = (const ITEMIDLIST *)(*(_QWORD *)v23 + *(unsigned int *)(*(_QWORD *)v23 + 4LL));
      if ( v8 && v8->mkid.cb
        || (v9 = (const struct _ITEMIDLIST_RELATIVE *)IDA_GetIDListPtr(*(_QWORD *)v23, 0LL), (unsigned int)ILIsChild(v9)) )
      {
        if ( *v6 != 1 )
        {
          v14 = SHBindToFolderIDListParent(
                  0LL,
                  v8,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  (void **)&ppv,
                  &ppidlLast);
          v7 = ppv;
          Instance = v14;
          v13 = 0;
          goto LABEL_13;
        }
        Instance = SHBindToObject(0LL, v8, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv);
        if ( Instance < 0 )
        {
LABEL_36:
          ReleaseStgMediumHGLOBAL(v10, &v27);
LABEL_38:
          v18 = v26;
LABEL_43:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          return (unsigned int)Instance;
        }
        IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v6, 0LL);
        SecuritySet[0] = 0;
        _GetAttributesFromFolderAndIDList(ppv, IDListPtr, v12, 0x20000000, (unsigned int *)SecuritySet);
        if ( SecuritySet[0] )
        {
          ppidlLast = (LPCITEMIDLIST)IDA_GetIDListPtr(v6, 0LL);
        }
        else
        {
          ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
          Instance = SHBindToFolderIDListParent(
                       0LL,
                       v8,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       (void **)&ppv,
                       &ppidlLast);
        }
        v7 = ppv;
      }
      v13 = 1;
LABEL_13:
      if ( Instance < 0 )
        goto LABEL_36;
      if ( v7 )
      {
        Instance = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, BOOL *))v7->lpVtbl->GetUIObjectOf)(
                     v7,
                     0LL,
                     1LL,
                     &ppidlLast,
                     &GUID_0000010e_0000_0000_c000_000000000046,
                     0LL,
                     v23);
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
      }
      else
      {
        *(_QWORD *)v23 = v26;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
      }
      if ( Instance < 0 )
        goto LABEL_36;
      Instance = CoCreateInstance(
                   &CLSID_NamespaceWalker,
                   0LL,
                   1u,
                   &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                   (LPVOID *)SecuritySet);
      if ( Instance < 0 )
        goto LABEL_35;
      if ( !v13 )
      {
        Instance = CIDLTree::Create(this + 78);
        if ( Instance < 0 )
        {
LABEL_33:
          CExplorerBrowser::WalkComplete((CExplorerBrowser *)(this + 28));
LABEL_34:
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
LABEL_35:
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v23 + 16LL))(*(_QWORD *)v23);
          goto LABEL_36;
        }
        v15 = DirectUI::HAllocAndZero((DirectUI *)0x18);
        if ( v15 )
        {
          v16 = this[78];
          *v15 = &CFillIDLTreeWalkCB::`vftable';
          v15[2] = v16;
          *((_DWORD *)v15 + 2) = 1;
        }
        else
        {
          v15 = 0LL;
        }
        if ( v15 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)SecuritySet + 24LL))(
                       *(_QWORD *)SecuritySet,
                       v26,
                       12LL);
          CDefFolderMenuCallback::Release((CDefFolderMenuCallback *)v15);
        }
        else
        {
          Instance = -2147024882;
        }
      }
      if ( Instance >= 0 )
      {
        v17 = (char *)(this + 28);
        if ( !this )
          v17 = 0LL;
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, char *))(**(_QWORD **)SecuritySet + 24LL))(
                     *(_QWORD *)SecuritySet,
                     *(_QWORD *)v23,
                     524LL,
                     0LL,
                     v17);
        if ( Instance >= 0 )
          goto LABEL_34;
      }
      goto LABEL_33;
    }
  }
  else
  {
    v19 = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_NamespaceWalker,
                 0LL,
                 1u,
                 &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                 (LPVOID *)v23);
    if ( Instance >= 0 )
    {
      if ( this )
        v19 = (char *)(this + 28);
      v20 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, __int64, _QWORD, char *))(**(_QWORD **)v23 + 24LL))(
              *(_QWORD *)v23,
              a3,
              524LL,
              0LL,
              v19);
      v18 = *(_QWORD *)v23;
      Instance = v20;
      goto LABEL_43;
    }
  }
  return (unsigned int)Instance;
}
