/*
 * XREFs of ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x1800FB5B0
 * Callers:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x1800FDD50 (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x1800FB440 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x1800FC9A0 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCAA0 (-GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FD510 (-QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800FD620 (-SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Release@CFileSysBindData@@UEAAKXZ @ 0x1800FD6B0 (-Release@CFileSysBindData@@UEAAKXZ.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FDAC8 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FDB78 (-CreateInstance@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     BindCtx_AddObjectParam_1 @ 0x1800FE23C (BindCtx_AddObjectParam_1.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseOverlayHandler::IsMemberOf(CBaseOverlayHandler *this, PCWSTR pszName, DWORD a3)
{
  unsigned int v6; // r14d
  int v7; // edi
  CFileSysBindData *v8; // rbx
  __int64 (__fastcall *v9)(CFileSysBindData *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  unsigned int (__fastcall *v11)(CFileSysBindData *__hidden); // rax
  __int64 (__fastcall *v12)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *); // rax
  HRESULT v13; // ebx
  void (*v14)(void); // rax
  __int64 v15; // rcx
  IBindCtx *v16; // rdi
  HRESULT ObjectFromBindCtx; // ebx
  __int64 (__fastcall *v18)(CParseAndCreateItem *__hidden, const struct _GUID *, void **); // rax
  HRESULT Item; // eax
  void (*v20)(void); // rax
  void (*v21)(void); // rax
  void *v22; // rcx
  _DWORD *v24; // rcx
  _DWORD *v25; // r8
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-C8h] BYREF
  CFileSysBindData *v28; // [rsp+40h] [rbp-C0h] BYREF
  CParseAndCreateItem *v29; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  void *ppv; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v33[6]; // [rsp+68h] [rbp-98h] BYREF
  struct _WIN32_FIND_DATAW v34; // [rsp+80h] [rbp-80h] BYREF

  ppv = 0LL;
  v6 = 1;
  memset_0(&v34, 0, sizeof(v34));
  ppbc = 0LL;
  v28 = 0LL;
  v34.dwFileAttributes = a3;
  v7 = -2147024882;
  v8 = (CFileSysBindData *)operator new(0x278uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &CFileSysBindData::`vftable';
    memset_0((char *)v8 + 40, 0, 0x250uLL);
    *((_QWORD *)v8 + 2) = 0LL;
    *(_OWORD *)((char *)v8 + 24) = xmmword_1805FF370;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = **(__int64 (__fastcall ***)(CFileSysBindData *__hidden, const struct _GUID *, void **))v8;
    if ( v9 == CFileSysBindData::QueryInterface )
      Interface = CFileSysBindData::QueryInterface(v8, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v28);
    else
      Interface = v9(v8, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v28);
    v7 = Interface;
    v11 = *(unsigned int (__fastcall **)(CFileSysBindData *__hidden))(*(_QWORD *)v8 + 16LL);
    if ( v11 == CFileSysBindData::Release )
      CFileSysBindData::Release(v8);
    else
      v11(v8);
  }
  if ( v7 < 0 )
    goto LABEL_42;
  v12 = *(__int64 (__fastcall **)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)v28 + 24LL);
  if ( v12 == CFileSysBindData::SetFindData )
    CFileSysBindData::SetFindData(v28, &v34);
  else
    v12(v28, &v34);
  ppbc = 0LL;
  v13 = CreateBindCtx(0, &ppbc);
  if ( v13 >= 0 )
  {
    v33[1] = 0;
    v33[3] = 0;
    v33[0] = 16;
    v33[2] = 4096;
    v13 = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v33);
    if ( v13 < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
  }
  if ( v13 >= 0 )
    ((void (__fastcall *)(LPBC, const unsigned __int16 *, CFileSysBindData *))ppbc->lpVtbl->RegisterObjectParam)(
      ppbc,
      L"File System Bind Data",
      v28);
  v14 = *(void (**)(void))(*(_QWORD *)v28 + 16LL);
  if ( (char *)v14 == (char *)CFileSysBindData::Release )
    CFileSysBindData::Release(v28);
  else
    v14();
  if ( v13 < 0 )
    goto LABEL_42;
  v16 = ppbc;
  ppv = 0LL;
  ObjectFromBindCtx = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::CreateInstance(
                        v15,
                        &v31);
  if ( ObjectFromBindCtx >= 0 )
  {
    pbc = v16;
    if ( v16 )
    {
      ((void (__fastcall *)(IBindCtx *))v16->lpVtbl->AddRef)(v16);
    }
    else
    {
      ObjectFromBindCtx = CreateBindCtx(0, &pbc);
      if ( ObjectFromBindCtx < 0 )
      {
LABEL_24:
        if ( ObjectFromBindCtx >= 0 )
        {
          if ( !v16 )
            ObjectFromBindCtx = BindCtx_AddObjectParam_1((CThreadBindCtx *)pbc, L"Parse Translate Aliases");
          if ( ObjectFromBindCtx >= 0 )
          {
            ObjectFromBindCtx = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
            if ( ObjectFromBindCtx >= 0 )
            {
              ppv = 0LL;
              ObjectFromBindCtx = GetObjectFromBindCtx(
                                    pbc,
                                    L"ParseAndCreateItem",
                                    &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                                    (void **)&v29);
              if ( ObjectFromBindCtx >= 0 )
              {
                v18 = *(__int64 (__fastcall **)(CParseAndCreateItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)v29 + 32LL);
                if ( v18 == CParseAndCreateItem::GetItem )
                  Item = CParseAndCreateItem::GetItem(v29, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                else
                  Item = v18(v29, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                ObjectFromBindCtx = Item;
                v20 = *(void (**)(void))(*(_QWORD *)v29 + 16LL);
                if ( (char *)v20 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                  CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release();
                else
                  v20();
              }
              if ( ObjectFromBindCtx < 0 )
                ObjectFromBindCtx = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
              CoTaskMemFree(ppidl);
            }
          }
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
        v21 = *(void (**)(void))(*(_QWORD *)v31 + 16LL);
        if ( (char *)v21 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
          CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release();
        else
          v21();
        goto LABEL_40;
      }
    }
    ObjectFromBindCtx = BindCtx_AddObjectParam_1((CThreadBindCtx *)pbc, L"ParseAndCreateItem");
    if ( ObjectFromBindCtx < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)&pbc);
    goto LABEL_24;
  }
LABEL_40:
  ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  if ( ObjectFromBindCtx >= 0
    && (int)CBaseOverlayHandler::_GetItemStatus(this, (struct IShellItem *)ppv, (enum ItemSyncStatus *)&pbc) >= 0 )
  {
    if ( *((_DWORD *)this + 2) == (_DWORD)pbc )
    {
LABEL_61:
      v6 = 0;
    }
    else
    {
      v24 = (_DWORD *)*((_QWORD *)this + 2);
      v25 = &v24[*((_QWORD *)this + 3)];
      while ( v24 != v25 )
      {
        if ( *v24 == (_DWORD)pbc )
          goto LABEL_61;
        ++v24;
      }
    }
  }
LABEL_42:
  v22 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v6;
}
