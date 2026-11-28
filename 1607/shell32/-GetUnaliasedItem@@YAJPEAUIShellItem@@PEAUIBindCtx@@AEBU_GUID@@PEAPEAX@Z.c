/*
 * XREFs of ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FBDF0
 * Callers:
 *     _GetIdListForShellItem @ 0x180026764 (_GetIdListForShellItem.c)
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180031FC4 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIProperty.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x180032538 (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800FCAD0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180158D94 (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1803EE60C (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18005B920 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x1800FC9A0 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FC9F0 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     ?GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCAA0 (-GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800FD7BC (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x1800FE23C (BindCtx_AddObjectParam_1.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1800FF8FC (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180171520 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@CEnumCategoryGUID@@UEAAKXZ @ 0x1801BE5A0 (-AddRef@CEnumCategoryGUID@@UEAAKXZ.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x1802DF9E4 (BindCtx_CreateWithObjectParam_5.c)
 */

__int64 __fastcall GetUnaliasedItem(struct IShellItem *a1, struct IBindCtx *a2, const struct _GUID *a3, IUnknown *a4)
{
  IUnknown *v5; // r15
  CParseAndCreateItem *v6; // rsi
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT v8; // edi
  CFSFolder *v9; // rbx
  LPVOID v10; // rdi
  __int64 v11; // rax
  int (*v12)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *); // rax
  int Details; // eax
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, struct IBindCtx **); // rcx
  const WCHAR *v15; // r13
  __int64 (__fastcall ***v16)(_QWORD, GUID *, CFSFolder **); // rbx
  IBindCtx *v17; // r14
  _DWORD *v18; // rax
  __int64 (__fastcall *v19)(_QWORD, GUID *, CFSFolder **); // rax
  HRESULT v20; // eax
  void (__fastcall *v21)(__int64 (__fastcall ***)(_QWORD, GUID *, CFSFolder **)); // rax
  CFSFolder *v22; // rbx
  LPBC v23; // rdi
  CDummyUnknown *v24; // r15
  void *v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rcx
  IUnknown *v28; // rbx
  __int64 v29; // rdi
  int v30; // edi
  __int64 (__fastcall *v31)(_QWORD, GUID *, LPVOID *); // rax
  int v32; // eax
  void (*v33)(void); // rax
  __int64 (__fastcall *v34)(CParseAndCreateItem *__hidden, const struct _GUID *, void **); // rax
  HRESULT v35; // eax
  void (*v36)(void); // rax
  void (*v37)(void); // rax
  int v39; // ebx
  char *v40; // rax
  HRESULT v41; // eax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  struct IBindCtx *v43; // [rsp+48h] [rbp-B8h] BYREF
  CFSFolder *v44; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  LPBC ppbc; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  LPCITEMIDLIST pidl; // [rsp+70h] [rbp-90h] BYREF
  IBindCtx *v49; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h] BYREF
  HWND phwnd; // [rsp+88h] [rbp-78h] BYREF
  LPWSTR ppwsz; // [rsp+90h] [rbp-70h] BYREF
  __int64 (__fastcall ***v53)(_QWORD, GUID *, LPVOID *); // [rsp+98h] [rbp-68h] BYREF
  LPCWSTR psz; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-58h] BYREF
  VARIANTARG pvarg; // [rsp+B0h] [rbp-50h] BYREF
  struct _WIN32_FIND_DATAW v57; // [rsp+D0h] [rbp-30h] BYREF

  punk = a4;
  v5 = a4;
  v6 = 0LL;
  a4->lpVtbl = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v50) < 0 )
    goto LABEL_2;
  v39 = (*(__int64 (__fastcall **)(__int64, IBindCtx **))(*(_QWORD *)v50 + 32LL))(v50, &v49);
  if ( v39 >= 0 )
  {
    v39 = ((__int64 (__fastcall *)(IBindCtx *, GUID *, IUnknown *))v49->lpVtbl->QueryInterface)(
            v49,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            v5);
    ((void (__fastcall *)(IBindCtx *))v49->lpVtbl->Release)(v49);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
  if ( v39 < 0 )
  {
LABEL_2:
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
           a1,
           2147844096LL,
           &psz) < 0 )
      return ((__int64 (__fastcall *)(struct IShellItem *, GUID *, IUnknown *))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               v5);
    lpVtbl = a1->lpVtbl;
    v49 = 0LL;
    pv = 0LL;
    v44 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a1,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v55);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *, LPVOID *))(*(_QWORD *)v55 + 32LL))(
             v55,
             0LL,
             &pidl,
             &pv);
      if ( v8 >= 0 )
      {
        v8 = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, GUID *, CFSFolder **))&pidl->mkid.cb)(
               pidl,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v44);
        if ( v8 < 0 )
        {
          CoTaskMemFree(pv);
          pv = 0LL;
        }
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    if ( v8 < 0 )
      goto LABEL_76;
    v9 = v44;
    v10 = pv;
    v43 = 0LL;
    v11 = *(_QWORD *)v44;
    memset(&pvarg, 0, sizeof(pvarg));
    v12 = *(int (**)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(v11 + 136);
    if ( v12 == CFSFolder::GetDetailsEx )
      Details = CFSFolder::GetDetailsEx(v44, (const struct _ITEMID_CHILD *)pv, &PKEY_ParsingBindContext, &pvarg);
    else
      Details = ((__int64 (__fastcall *)(CFSFolder *, LPVOID, const PROPERTYKEY *, VARIANTARG *))v12)(
                  v44,
                  pv,
                  &PKEY_ParsingBindContext,
                  &pvarg);
    if ( Details < 0 )
    {
      if ( (*(int (__fastcall **)(CFSFolder *, LPVOID, const PROPERTYKEY *, VARIANTARG *))(*(_QWORD *)v9 + 136LL))(
             v9,
             v10,
             &PKEY_FindData,
             &pvarg) < 0 )
      {
        v8 = SHCreateOriginalItemBindCtx(0LL, v9, v10, 4096LL, 0, &v43);
LABEL_17:
        if ( v8 >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, IBindCtx **))v43->lpVtbl->QueryInterface)(
                 v43,
                 &GUID_0000000e_0000_0000_c000_000000000046,
                 &v49);
          ((void (__fastcall *)(struct IBindCtx *))v43->lpVtbl->Release)(v43);
        }
        (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v44 + 16LL))(v44);
        CoTaskMemFree(pv);
        if ( v8 >= 0 )
        {
          v15 = psz;
          v16 = 0LL;
          v17 = v49;
          v8 = -2147024882;
          ppv = 0LL;
          v44 = 0LL;
          v18 = operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
          if ( v18 )
          {
            v18[2] = 0;
            *(_QWORD *)v18 = &CParseAndCreateItem::`vftable';
            v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, CFSFolder **))v18;
            *((_QWORD *)v18 + 2) = 0LL;
            CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)v18);
            v8 = 0;
          }
          if ( v8 < 0 )
            goto LABEL_71;
          v19 = **v16;
          v20 = (char *)v19 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface
              ? CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                  v16,
                  &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                  &v44)
              : v19(v16, &GUID_67efed0e_e827_4408_b493_78f3982b685c, &v44);
          v8 = v20;
          v21 = (void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, CFSFolder **)))(*v16)[2];
          if ( (char *)v21 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
            CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v16);
          else
            v21(v16);
          if ( v8 < 0 )
            goto LABEL_71;
          v22 = v44;
          ppbc = v17;
          if ( v17 )
          {
            ((void (__fastcall *)(IBindCtx *))v17->lpVtbl->AddRef)(v17);
          }
          else
          {
            v8 = CreateBindCtx(0, &ppbc);
            if ( v8 < 0 )
            {
LABEL_36:
              if ( v8 >= 0 )
              {
                if ( !v17 )
                  v8 = BindCtx_AddObjectParam_1((CThreadBindCtx *)ppbc, L"Parse Translate Aliases");
                if ( v8 >= 0 )
                {
                  v25 = ppbc;
                  pidl = 0LL;
                  v8 = SHStrDupW(v15, &ppwsz);
                  if ( v8 >= 0 )
                  {
                    v55 = 0LL;
                    v8 = STORAGE_SHGetDesktopFolderWorker(&v55);
                    if ( v8 >= 0 )
                    {
                      v28 = 0LL;
                      punk = 0LL;
                      if ( !v25 )
                      {
                        v41 = BindCtx_CreateWithObjectParam_5(v27, v26, &punk);
                        v28 = punk;
                        v8 = v41;
                        v25 = punk;
                      }
                      if ( v8 >= 0 )
                      {
                        v29 = v55;
                        LODWORD(v43) = 0;
                        phwnd = 0LL;
                        if ( v25
                          && (*(int (__fastcall **)(void *, const wchar_t *, IUnknown **))(*(_QWORD *)v25 + 80LL))(
                               v25,
                               L"UI During Binding",
                               &punk) >= 0 )
                        {
                          IUnknown_GetWindow(punk, &phwnd);
                          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                        }
                        v8 = (*(__int64 (__fastcall **)(__int64, HWND, void *, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)v29 + 24LL))(
                               v29,
                               phwnd,
                               v25,
                               ppwsz,
                               0LL,
                               &pidl,
                               0LL);
                      }
                      if ( v28 )
                        ((void (__fastcall *)(IUnknown *))v28->lpVtbl->Release)(v28);
                    }
                    CoTaskMemFree(ppwsz);
                    if ( v55 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
                  }
                  if ( v8 >= 0 )
                  {
                    v30 = -2147467262;
                    ppv = 0LL;
                    pv = 0LL;
                    if ( ppbc )
                    {
                      if ( ((int (__fastcall *)(LPBC, const unsigned __int16 *, _QWORD))ppbc->lpVtbl->GetObjectParam)(
                             ppbc,
                             L"ParseAndCreateItem",
                             &v53) < 0 )
                      {
                        v6 = (CParseAndCreateItem *)pv;
                      }
                      else
                      {
                        v31 = **v53;
                        if ( (char *)v31 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface )
                          v32 = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                                  v53,
                                  &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                                  &pv);
                        else
                          v32 = v31(v53, &GUID_67efed0e_e827_4408_b493_78f3982b685c, &pv);
                        v30 = v32;
                        v33 = (void (*)(void))(*v53)[2];
                        if ( (char *)v33 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                          CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v53);
                        else
                          v33();
                        v6 = (CParseAndCreateItem *)pv;
                      }
                    }
                    if ( v30 < 0 )
                      goto LABEL_87;
                    v34 = *(__int64 (__fastcall **)(CParseAndCreateItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
                    v35 = v34 == CParseAndCreateItem::GetItem
                        ? CParseAndCreateItem::GetItem(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv)
                        : v34(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                    v8 = v35;
                    v36 = *(void (**)(void))(*(_QWORD *)pv + 16LL);
                    if ( (char *)v36 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(pv);
                    else
                      v36();
                    if ( v8 < 0 )
LABEL_87:
                      v8 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                    CoTaskMemFree((LPVOID)pidl);
                  }
                }
                ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
              }
              v37 = *(void (**)(void))(*(_QWORD *)v44 + 16LL);
              if ( (char *)v37 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v44);
              else
                v37();
LABEL_71:
              if ( v8 >= 0 )
              {
                if ( (*(unsigned int (__fastcall **)(void *, struct IShellItem *, __int64, struct IBindCtx **))(*(_QWORD *)ppv + 56LL))(
                       ppv,
                       a1,
                       0x10000000LL,
                       &v43) )
                {
                  v8 = (**(__int64 (__fastcall ***)(void *, GUID *, IUnknown *))ppv)(
                         ppv,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         v5);
                }
                else
                {
                  v8 = -2147467259;
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              }
              ((void (__fastcall *)(IBindCtx *))v49->lpVtbl->Release)(v49);
              goto LABEL_76;
            }
          }
          v23 = ppbc;
          v24 = 0LL;
          if ( !v22 )
          {
            v40 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
            v22 = (CFSFolder *)v40;
            if ( !v40 )
            {
              v8 = -2147024882;
LABEL_33:
              if ( v8 < 0 )
                SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
              v5 = punk;
              goto LABEL_36;
            }
            *((_DWORD *)v40 + 6) = 1;
            *(_QWORD *)v40 = &CDummyUnknown::`vftable'{for `IOleWindow'};
            v24 = (CDummyUnknown *)v40;
            *((_QWORD *)v40 + 4) = 0LL;
            *((_QWORD *)v40 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
            *((_QWORD *)v40 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
            *((_DWORD *)v40 + 14) = 0;
            *(GUID *)(v40 + 40) = GUID_NULL;
          }
          v8 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, CFSFolder *))v23->lpVtbl->RegisterObjectParam)(
                 v23,
                 L"ParseAndCreateItem",
                 v22);
          if ( v24 )
            CDummyUnknown::Release(v24);
          goto LABEL_33;
        }
LABEL_76:
        CoTaskMemFree((LPVOID)psz);
        if ( v8 >= 0 )
          return (unsigned int)v8;
        return ((__int64 (__fastcall *)(struct IShellItem *, GUID *, IUnknown *))a1->lpVtbl->QueryInterface)(
                 a1,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 v5);
      }
      v8 = VariantToBuffer(&pvarg, &v57, 0x250u);
      if ( v8 >= 0 )
        v8 = _CreateFileSysBindCtx(0LL, &v57, &v43);
    }
    else
    {
      v43 = 0LL;
      v8 = -2147467262;
      if ( pvarg.vt != 13 )
      {
        if ( pvarg.vt != 9 )
          goto LABEL_16;
        llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IBindCtx **))pvarg.llVal;
        if ( !pvarg.llVal )
          goto LABEL_16;
        goto LABEL_15;
      }
      llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IBindCtx **))pvarg.llVal;
      if ( pvarg.llVal )
LABEL_15:
        v8 = (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046, &v43);
    }
LABEL_16:
    VariantClear(&pvarg);
    goto LABEL_17;
  }
  return (unsigned int)v39;
}
