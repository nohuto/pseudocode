/*
 * XREFs of ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1802E8668
 * Callers:
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180140CBC (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1802E5980 (-FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x180010070 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045538 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHBindToFolderIDListParent @ 0x18005BF20 (SHBindToFolderIDListParent.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180073528 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x18008C8B4 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1802E7A70 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_PopulateWithWalkResults(
        struct CIDLTree **this,
        enum EXPLORER_BROWSER_FILL_FLAGS a2,
        struct IUnknown *a3)
{
  int Instance; // edi
  struct _IDA *v6; // rsi
  int v7; // r13d
  const ITEMIDLIST *v8; // r12
  const struct _ITEMIDLIST_RELATIVE *v9; // rcx
  const void *v10; // rcx
  IShellFolder *v11; // r10
  struct IBindCtx *v12; // r8
  const struct _ITEMIDLIST_RELATIVE *v13; // rdx
  const ITEMIDLIST *v14; // rax
  HRESULT v15; // eax
  void (*Release)(void); // rax
  _QWORD *v17; // rsi
  struct CIDLTree *v18; // rax
  char *v19; // rdx
  void *v20; // rcx
  char *v21; // rbx
  int v22; // eax
  IShellFolder *psf; // [rsp+40h] [rbp-19h] BYREF
  struct _IDA *v25; // [rsp+48h] [rbp-11h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-9h] BYREF
  struct IDataObject *v27; // [rsp+58h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+7h] BYREF
  struct tagSTGMEDIUM v29; // [rsp+68h] [rbp+Fh] BYREF

  if ( (a2 & 0x100) != 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))a3->lpVtbl->QueryInterface)(
                 a3,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 &v27);
    if ( Instance >= 0 )
    {
      Instance = SHGetItemArrayFromDataObj(v27, &v29, &v25);
      if ( Instance < 0 )
      {
        Instance = -2147467259;
        goto LABEL_44;
      }
      v6 = v25;
      v7 = 1;
      psf = 0LL;
      ppidlLast = 0LL;
      v8 = (const ITEMIDLIST *)((char *)v25 + v25->aoffset[0]);
      if ( !v8 || !v8->mkid.cb )
      {
        v9 = 0LL;
        if ( v25->cidl )
          v9 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v25 + v25[1].cidl);
        if ( !(unsigned int)ILIsChild(v9) )
        {
LABEL_21:
          if ( Instance < 0 )
            goto LABEL_42;
          if ( v11 )
          {
            Instance = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, struct _IDA **))v11->lpVtbl->GetUIObjectOf)(
                         v11,
                         0LL,
                         1LL,
                         &ppidlLast,
                         &GUID_0000010e_0000_0000_c000_000000000046,
                         0LL,
                         &v25);
            Release = (void (*)(void))psf->lpVtbl->Release;
          }
          else
          {
            v25 = (struct _IDA *)v27;
            Release = (void (*)(void))v27->lpVtbl->AddRef;
          }
          Release();
          if ( Instance < 0 )
            goto LABEL_42;
          Instance = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
          if ( Instance < 0 )
            goto LABEL_41;
          if ( !v7 )
          {
            Instance = CIDLTree::Create(this + 78);
            if ( Instance < 0 )
            {
LABEL_39:
              CExplorerBrowser::WalkComplete((CExplorerBrowser *)(this + 28));
LABEL_40:
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_41:
              (*(void (__fastcall **)(struct _IDA *))(*(_QWORD *)v25 + 16LL))(v25);
              goto LABEL_42;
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
              Instance = (*(__int64 (__fastcall **)(LPVOID, struct IDataObject *, __int64))(*(_QWORD *)ppv + 24LL))(
                           ppv,
                           v27,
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
            v19 = (char *)(this + 28);
            if ( !this )
              v19 = 0LL;
            Instance = (*(__int64 (__fastcall **)(LPVOID, struct _IDA *, __int64, _QWORD, char *))(*(_QWORD *)ppv + 24LL))(
                         ppv,
                         v25,
                         524LL,
                         0LL,
                         v19);
            if ( Instance >= 0 )
              goto LABEL_40;
          }
          goto LABEL_39;
        }
      }
      if ( v6->cidl == 1 )
      {
        Instance = SHBindToObject(0LL, v8, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psf);
        if ( Instance < 0 )
        {
LABEL_42:
          ReleaseStgMediumHGLOBAL(v10, &v29);
LABEL_44:
          v20 = v27;
LABEL_49:
          (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
          return (unsigned int)Instance;
        }
        v13 = 0LL;
        if ( v6->cidl )
          v13 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + v6[1].cidl);
        if ( (unsigned int)SHGetAttributesWithBindCtx(psf, v13, v12, 0x20000000) )
        {
          v14 = 0LL;
          if ( v6->cidl )
            v14 = (const ITEMIDLIST *)((char *)v6 + v6[1].cidl);
          ppidlLast = v14;
          goto LABEL_20;
        }
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
        v15 = SHBindToFolderIDListParent(0LL, v8, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psf, &ppidlLast);
      }
      else
      {
        v15 = SHBindToFolderIDListParent(0LL, v8, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psf, &ppidlLast);
        v7 = 0;
      }
      Instance = v15;
LABEL_20:
      v11 = psf;
      goto LABEL_21;
    }
  }
  else
  {
    v21 = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_NamespaceWalker,
                 0LL,
                 1u,
                 &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                 (LPVOID *)&v25);
    if ( Instance >= 0 )
    {
      if ( this )
        v21 = (char *)(this + 28);
      v22 = (*(__int64 (__fastcall **)(struct _IDA *, struct IUnknown *, __int64, _QWORD, char *))(*(_QWORD *)v25 + 24LL))(
              v25,
              a3,
              524LL,
              0LL,
              v21);
      v20 = v25;
      Instance = v22;
      goto LABEL_49;
    }
  }
  return (unsigned int)Instance;
}
