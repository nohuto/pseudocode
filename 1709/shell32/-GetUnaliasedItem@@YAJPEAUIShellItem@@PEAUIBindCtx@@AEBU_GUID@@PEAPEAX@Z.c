/*
 * XREFs of ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180032F80
 * Callers:
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180010B10 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIProperty.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x180011328 (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     _GetIdListForShellItem @ 0x1800113C4 (_GetIdListForShellItem.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800337C0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D6530 (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     CreateLinkFromItem @ 0x18020D540 (CreateLinkFromItem.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x18035C2F8 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18002EC90 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     BindCtx_AddObjectParam @ 0x180031FC4 (BindCtx_AddObjectParam.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1800323B4 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180032F60 (-GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180033540 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180033590 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180092788 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x18023560C (BindCtx_CreateWithObjectParam_4.c)
 */

__int64 __fastcall GetUnaliasedItem(struct IShellItem *a1, struct IBindCtx *a2, const struct _GUID *a3, void **a4)
{
  void **v5; // rsi
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT ParsingBindCtx; // edi
  IBindCtx *v8; // r14
  const WCHAR *v9; // r13
  __int64 (__fastcall ***v10)(_QWORD, GUID *, struct IShellFolder2 **); // rbx
  _DWORD *v11; // rax
  _DWORD *v12; // rcx
  __int64 (__fastcall *v13)(_QWORD, GUID *, struct IShellFolder2 **); // rax
  HRESULT v14; // eax
  void (__fastcall *v15)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellFolder2 **)); // rax
  struct IShellFolder2 *v16; // rsi
  LPBC v17; // r15
  CDummyUnknown *v18; // rbx
  void *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rcx
  LPVOID v22; // rbx
  __int64 v23; // rdi
  CWRLObjectWithSite *v24; // rcx
  int v25; // edi
  __int64 (__fastcall *v26)(_QWORD, GUID *, LPVOID *); // rax
  int v27; // eax
  void (*v28)(void); // rax
  __int64 (__fastcall *v29)(CWRLObjectWithSite *, const struct _GUID *, void **); // rax
  HRESULT v30; // eax
  void (*v31)(void); // rax
  void (*Release)(void); // rax
  char *v34; // rax
  HRESULT v35; // eax
  LPVOID pv; // [rsp+48h] [rbp-51h] BYREF
  LPBC ppbc; // [rsp+50h] [rbp-49h] BYREF
  struct IShellFolder2 *v39; // [rsp+58h] [rbp-41h] BYREF
  void *ppv; // [rsp+60h] [rbp-39h] BYREF
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp-31h] BYREF
  struct IBindCtx *v42; // [rsp+70h] [rbp-29h] BYREF
  __int64 v43; // [rsp+78h] [rbp-21h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-19h] BYREF
  HWND phwnd; // [rsp+88h] [rbp-11h] BYREF
  LPWSTR ppwsz; // [rsp+90h] [rbp-9h] BYREF
  __int64 (__fastcall ***v47)(_QWORD, GUID *, LPVOID *); // [rsp+98h] [rbp-1h] BYREF
  LPCWSTR psz; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v49; // [rsp+A8h] [rbp+Fh] BYREF

  v5 = a4;
  *a4 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v43) >= 0 )
  {
    ParsingBindCtx = (*(__int64 (__fastcall **)(__int64, struct IBindCtx **))(*(_QWORD *)v43 + 32LL))(v43, &v42);
    if ( ParsingBindCtx >= 0 )
    {
      ParsingBindCtx = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, void **))v42->lpVtbl->QueryInterface)(
                         v42,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         v5);
      ((void (__fastcall *)(struct IBindCtx *))v42->lpVtbl->Release)(v42);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    if ( ParsingBindCtx >= 0 )
      return (unsigned int)ParsingBindCtx;
  }
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(a1, 2147844096LL, &psz) < 0 )
    return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v5);
  lpVtbl = a1->lpVtbl;
  v42 = 0LL;
  pv = 0LL;
  v39 = 0LL;
  ParsingBindCtx = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                     a1,
                     &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                     &v49);
  if ( ParsingBindCtx >= 0 )
  {
    ParsingBindCtx = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *, LPVOID *))(*(_QWORD *)v49 + 32LL))(
                       v49,
                       0LL,
                       &pidl,
                       &pv);
    if ( ParsingBindCtx >= 0 )
    {
      ParsingBindCtx = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, GUID *, struct IShellFolder2 **))&pidl->mkid.cb)(
                         pidl,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v39);
      if ( ParsingBindCtx < 0 )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  }
  if ( ParsingBindCtx >= 0 )
  {
    ParsingBindCtx = GetParsingBindCtx(v39, (const struct _ITEMID_CHILD *)pv, 1, &v42);
    ((void (__fastcall *)(struct IShellFolder2 *))v39->lpVtbl->Release)(v39);
    CoTaskMemFree(pv);
    if ( ParsingBindCtx >= 0 )
    {
      v8 = v42;
      v9 = psz;
      ppv = 0LL;
      v10 = 0LL;
      v39 = 0LL;
      ParsingBindCtx = -2147024882;
      v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v12 = v11;
      if ( v11 )
      {
        v11[2] = 0;
        *(_QWORD *)v11 = &CParseAndCreateItem::`vftable';
        *((_QWORD *)v11 + 2) = 0LL;
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellFolder2 **))v12;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v12 + 8LL))(v12);
        ParsingBindCtx = 0;
      }
      if ( ParsingBindCtx < 0 )
        goto LABEL_65;
      v13 = **v10;
      v14 = (char *)v13 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface
          ? CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
              v10,
              &GUID_67efed0e_e827_4408_b493_78f3982b685c,
              &v39)
          : v13(v10, &GUID_67efed0e_e827_4408_b493_78f3982b685c, &v39);
      ParsingBindCtx = v14;
      v15 = (void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellFolder2 **)))(*v10)[2];
      if ( (char *)v15 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
        CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v10);
      else
        v15(v10);
      if ( ParsingBindCtx < 0 )
        goto LABEL_65;
      v16 = v39;
      ppbc = v8;
      if ( v8 )
      {
        ((void (__fastcall *)(IBindCtx *))v8->lpVtbl->AddRef)(v8);
      }
      else
      {
        ParsingBindCtx = CreateBindCtx(0, &ppbc);
        if ( ParsingBindCtx < 0 )
        {
LABEL_59:
          Release = (void (*)(void))v39->lpVtbl->Release;
          if ( (char *)Release == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
            CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v39);
          else
            Release();
          v5 = a4;
          if ( ParsingBindCtx >= 0 )
          {
            if ( (*(unsigned int (__fastcall **)(void *, struct IShellItem *, __int64, LPBC *))(*(_QWORD *)ppv + 56LL))(
                   ppv,
                   a1,
                   0x10000000LL,
                   &ppbc) )
            {
              ParsingBindCtx = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                                 ppv,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 a4);
            }
            else
            {
              ParsingBindCtx = -2147467259;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
LABEL_65:
          ((void (__fastcall *)(struct IBindCtx *))v42->lpVtbl->Release)(v42);
          goto LABEL_66;
        }
      }
      v17 = ppbc;
      v18 = 0LL;
      if ( !v16 )
      {
        v34 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v18 = (CDummyUnknown *)v34;
        if ( v34 )
        {
          *((_QWORD *)v34 + 4) = 0LL;
          *(_QWORD *)v34 = &CDummyUnknown::`vftable'{for `IOleWindow'};
          *((_QWORD *)v34 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
          *((_QWORD *)v34 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
          *((_DWORD *)v34 + 6) = 1;
          *((_DWORD *)v34 + 14) = 0;
          *(GUID *)(v34 + 40) = GUID_NULL;
        }
        else
        {
          v18 = 0LL;
        }
        ParsingBindCtx = v18 == 0LL ? 0x8007000E : 0;
        if ( !v18 )
        {
LABEL_26:
          if ( ParsingBindCtx < 0 )
          {
            SafeRelease<IBindCtx>(&ppbc);
          }
          else
          {
            if ( !v8 )
              ParsingBindCtx = BindCtx_AddObjectParam((CThreadBindCtx *)ppbc, L"Parse Translate Aliases", 0LL);
            if ( ParsingBindCtx >= 0 )
            {
              v19 = ppbc;
              pidl = 0LL;
              ParsingBindCtx = SHStrDupW(v9, &ppwsz);
              if ( ParsingBindCtx >= 0 )
              {
                v49 = 0LL;
                ParsingBindCtx = STORAGE_SHGetDesktopFolderWorker(&v49);
                if ( ParsingBindCtx >= 0 )
                {
                  v22 = 0LL;
                  pv = 0LL;
                  if ( !v19 )
                  {
                    v35 = BindCtx_CreateWithObjectParam_4(v21, v20, &pv);
                    v22 = pv;
                    ParsingBindCtx = v35;
                    v19 = pv;
                  }
                  if ( ParsingBindCtx >= 0 )
                  {
                    v23 = v49;
                    phwnd = 0LL;
                    if ( v19
                      && (*(int (__fastcall **)(void *, const wchar_t *, IUnknown **))(*(_QWORD *)v19 + 80LL))(
                           v19,
                           L"UI During Binding",
                           &punk) >= 0 )
                    {
                      IUnknown_GetWindow(punk, &phwnd);
                      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                    }
                    ParsingBindCtx = (*(__int64 (__fastcall **)(__int64, HWND, void *, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)v23 + 24LL))(
                                       v23,
                                       phwnd,
                                       v19,
                                       ppwsz,
                                       0LL,
                                       &pidl,
                                       0LL);
                  }
                  if ( v22 )
                    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 16LL))(v22);
                }
                CoTaskMemFree(ppwsz);
                if ( v49 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
              }
              if ( ParsingBindCtx >= 0 )
              {
                v24 = 0LL;
                ppv = 0LL;
                v25 = -2147467262;
                pv = 0LL;
                if ( ppbc )
                {
                  if ( ((int (__fastcall *)(LPBC, const wchar_t *, _QWORD))ppbc->lpVtbl->GetObjectParam)(
                         ppbc,
                         L"ParseAndCreateItem",
                         &v47) < 0 )
                  {
                    v24 = (CWRLObjectWithSite *)pv;
                  }
                  else
                  {
                    v26 = **v47;
                    if ( (char *)v26 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface )
                      v27 = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                              v47,
                              &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                              &pv);
                    else
                      v27 = v26(v47, &GUID_67efed0e_e827_4408_b493_78f3982b685c, &pv);
                    v25 = v27;
                    v28 = (void (*)(void))(*v47)[2];
                    if ( (char *)v28 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v47);
                    else
                      v28();
                    v24 = (CWRLObjectWithSite *)pv;
                  }
                }
                if ( v25 < 0 )
                  goto LABEL_93;
                v29 = *(__int64 (__fastcall **)(CWRLObjectWithSite *, const struct _GUID *, void **))(*(_QWORD *)v24 + 32LL);
                v30 = v29 == CWRLObjectWithSite::GetSite
                    ? CWRLObjectWithSite::GetSite(v24, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv)
                    : v29(v24, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                ParsingBindCtx = v30;
                v31 = *(void (**)(void))(*(_QWORD *)pv + 16LL);
                if ( (char *)v31 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                  CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(pv);
                else
                  v31();
                if ( ParsingBindCtx < 0 )
LABEL_93:
                  ParsingBindCtx = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                CoTaskMemFree((LPVOID)pidl);
              }
            }
            ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
          }
          goto LABEL_59;
        }
        v16 = (struct IShellFolder2 *)v18;
      }
      ParsingBindCtx = ((__int64 (__fastcall *)(LPBC, const wchar_t *, struct IShellFolder2 *))v17->lpVtbl->RegisterObjectParam)(
                         v17,
                         L"ParseAndCreateItem",
                         v16);
      if ( v18 )
        CDummyUnknown::Release(v18);
      goto LABEL_26;
    }
  }
LABEL_66:
  CoTaskMemFree((LPVOID)psz);
  if ( ParsingBindCtx < 0 )
    return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v5);
  return (unsigned int)ParsingBindCtx;
}
