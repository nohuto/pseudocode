/*
 * XREFs of ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x18023BDE0
 * Callers:
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800D9960 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1802397E0 (-FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x180013A90 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18002A950 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18002A99C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180077FD4 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     SHBindToObject @ 0x1800A6E90 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C386C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x18023B240 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_PopulateWithWalkResults(
        struct CIDLTree **this,
        enum EXPLORER_BROWSER_FILL_FLAGS a2,
        struct IUnknown *a3)
{
  int Instance; // edi
  struct _IDA *v6; // rsi
  int v7; // r12d
  const ITEMIDLIST *v8; // r15
  const struct _ITEMIDLIST_RELATIVE *v9; // rcx
  const void *v10; // rcx
  struct IShellFolder *v11; // r10
  struct IBindCtx *v12; // r8
  const ITEMIDLIST *v13; // rdx
  const ITEMIDLIST *v14; // rax
  HRESULT v15; // eax
  void (*Release)(void); // rax
  _QWORD *v17; // rsi
  struct CIDLTree *v18; // rax
  void *v19; // rcx
  int v20; // eax
  struct IShellFolder *ppv; // [rsp+40h] [rbp-19h] BYREF
  struct _IDA *v23; // [rsp+48h] [rbp-11h] BYREF
  LPVOID v24; // [rsp+50h] [rbp-9h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-1h] BYREF
  struct IDataObject *v26; // [rsp+60h] [rbp+7h] BYREF
  struct tagSTGMEDIUM v27; // [rsp+68h] [rbp+Fh] BYREF

  if ( (a2 & 0x100) != 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))a3->lpVtbl->QueryInterface)(
                 a3,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 &v26);
    if ( Instance >= 0 )
    {
      Instance = SHGetItemArrayFromDataObj(v26, &v27, &v23);
      if ( Instance < 0 )
      {
        Instance = -2147467259;
        goto LABEL_42;
      }
      v6 = v23;
      v7 = 1;
      ppv = 0LL;
      ppidlLast = 0LL;
      v8 = (const ITEMIDLIST *)((char *)v23 + v23->aoffset[0]);
      if ( !v8 || !v8->mkid.cb )
      {
        v9 = 0LL;
        if ( v23->cidl )
          v9 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v23 + v23[1].cidl);
        if ( !(unsigned int)ILIsChild(v9) )
        {
LABEL_21:
          if ( Instance < 0 )
            goto LABEL_40;
          if ( v11 )
          {
            Instance = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, struct _IDA **))v11->lpVtbl->GetUIObjectOf)(
                         v11,
                         0LL,
                         1LL,
                         &ppidlLast,
                         &GUID_0000010e_0000_0000_c000_000000000046,
                         0LL,
                         &v23);
            Release = (void (*)(void))ppv->lpVtbl->Release;
          }
          else
          {
            v23 = (struct _IDA *)v26;
            Release = (void (*)(void))v26->lpVtbl->AddRef;
          }
          Release();
          if ( Instance < 0 )
            goto LABEL_40;
          Instance = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &v24);
          if ( Instance < 0 )
            goto LABEL_39;
          if ( !v7 )
          {
            Instance = CIDLTree::Create(this + 78);
            if ( Instance < 0 )
            {
LABEL_37:
              CExplorerBrowser::WalkComplete((CExplorerBrowser *)(this + 28));
LABEL_38:
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v24 + 16LL))(v24);
LABEL_39:
              (*(void (__fastcall **)(struct _IDA *))(*(_QWORD *)v23 + 16LL))(v23);
              goto LABEL_40;
            }
            v17 = DirectUI::HAllocAndZero((DirectUI *)0x18);
            if ( v17 )
            {
              v18 = this[78];
              *v17 = &CFillIDLTreeWalkCB::`vftable';
              v17[2] = v18;
              *((_DWORD *)v17 + 2) = 1;
            }
            else
            {
              v17 = 0LL;
            }
            if ( v17 )
            {
              Instance = (*(__int64 (__fastcall **)(LPVOID, struct IDataObject *, __int64))(*(_QWORD *)v24 + 24LL))(
                           v24,
                           v26,
                           12LL);
              CDefFolderMenuCallback::Release((CDefFolderMenuCallback *)v17);
            }
            else
            {
              Instance = -2147024882;
            }
          }
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(LPVOID, struct _IDA *, __int64, _QWORD, unsigned __int64))(*(_QWORD *)v24 + 24LL))(
                         v24,
                         v23,
                         524LL,
                         0LL,
                         (unsigned __int64)(this + 28) & -(__int64)(this != 0LL));
            if ( Instance >= 0 )
              goto LABEL_38;
          }
          goto LABEL_37;
        }
      }
      if ( v6->cidl == 1 )
      {
        Instance = SHBindToObject(0LL, v8, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv);
        if ( Instance < 0 )
        {
LABEL_40:
          ReleaseStgMediumHGLOBAL(v10, &v27);
LABEL_42:
          v19 = v26;
LABEL_45:
          (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
          return (unsigned int)Instance;
        }
        v13 = 0LL;
        if ( v6->cidl )
          v13 = (const ITEMIDLIST *)((char *)v6 + v6[1].cidl);
        LODWORD(v24) = 0;
        _GetAttributesFromFolderAndIDList(ppv, v13, v12, 0x20000000, (unsigned int *)&v24);
        if ( (_DWORD)v24 )
        {
          v14 = 0LL;
          if ( v6->cidl )
            v14 = (const ITEMIDLIST *)((char *)v6 + v6[1].cidl);
          ppidlLast = v14;
          goto LABEL_20;
        }
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
        v15 = SHBindToFolderIDListParentEx(
                0LL,
                v8,
                0LL,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)&ppv,
                &ppidlLast);
      }
      else
      {
        v15 = SHBindToFolderIDListParentEx(
                0LL,
                v8,
                0LL,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)&ppv,
                &ppidlLast);
        v7 = 0;
      }
      Instance = v15;
LABEL_20:
      v11 = ppv;
      goto LABEL_21;
    }
  }
  else
  {
    Instance = CoCreateInstance(
                 &CLSID_NamespaceWalker,
                 0LL,
                 1u,
                 &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                 (LPVOID *)&v23);
    if ( Instance >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(struct _IDA *, struct IUnknown *, __int64, _QWORD, unsigned __int64))(*(_QWORD *)v23 + 24LL))(
              v23,
              a3,
              524LL,
              0LL,
              (unsigned __int64)(this + 28) & -(__int64)(this != 0LL));
      v19 = v23;
      Instance = v20;
      goto LABEL_45;
    }
  }
  return (unsigned int)Instance;
}
