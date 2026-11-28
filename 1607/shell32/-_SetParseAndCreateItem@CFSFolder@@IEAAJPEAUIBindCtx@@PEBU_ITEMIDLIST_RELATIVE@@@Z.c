/*
 * XREFs of ?_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180174504
 * Callers:
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180171870 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x18005BF50 (SHBindToFolderIDListParentEx.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x1800FC9A0 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FC9F0 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     ?SetItem@CParseAndCreateItem@@UEAAJPEAUIShellItem@@@Z @ 0x1800FCA80 (-SetItem@CParseAndCreateItem@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?QueryInterface@CFSFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CD00 (-QueryInterface@CFSFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateChildItem@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180171FC0 (-CreateChildItem@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_SetParseAndCreateItem(
        HRESULT (__fastcall ***this)(CFSFolder *this, const struct _GUID *a2, void **a3),
        IBindCtx *ppbc,
        LPCITEMIDLIST pidl)
{
  unsigned int v3; // ebx
  HRESULT (__stdcall *QueryInterface)(IShellFolder *, const IID *const, void **); // rax
  int v8; // eax
  int v9; // r14d
  void (*Release)(void); // rax
  HRESULT (__fastcall *v11)(CFSFolder *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v13)(CFSFolder *, const ITEMIDLIST *, const struct _GUID *, void **); // rax
  int ChildItem; // eax
  __int64 (__fastcall *v15)(IUnknown **, IUnknown *); // rax
  unsigned int v16; // eax
  __int64 (__fastcall *v17)(volatile signed __int32 *); // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-30h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v21; // [rsp+40h] [rbp-20h] BYREF
  CParseAndCreateItem *v22; // [rsp+48h] [rbp-18h] BYREF
  CFSFolder *ppv; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  if ( ppbc
    && ((int (__fastcall *)(IBindCtx *, const unsigned __int16 *, CFSFolder **))ppbc->lpVtbl->GetObjectParam)(
         ppbc,
         L"Parse Translate Aliases",
         &ppv) >= 0 )
  {
    v17 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)ppv + 16LL);
    goto LABEL_26;
  }
  v22 = 0LL;
  if ( ppbc
    && ((int (__fastcall *)(IBindCtx *, const unsigned __int16 *, IShellFolder **))ppbc->lpVtbl->GetObjectParam)(
         ppbc,
         L"ParseAndCreateItem",
         &psfRoot) >= 0 )
  {
    QueryInterface = psfRoot->lpVtbl->QueryInterface;
    v8 = (char *)QueryInterface == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface
       ? CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
           psfRoot,
           &GUID_67efed0e_e827_4408_b493_78f3982b685c,
           (void **)&v22)
       : ((__int64 (__fastcall *)(IShellFolder *, GUID *, CParseAndCreateItem **))QueryInterface)(
           psfRoot,
           &GUID_67efed0e_e827_4408_b493_78f3982b685c,
           &v22);
    v9 = v8;
    Release = (void (*)(void))psfRoot->lpVtbl->Release;
    if ( (char *)Release == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release((volatile signed __int32 *)psfRoot);
    else
      Release();
    if ( v9 >= 0 )
    {
      v11 = **this;
      if ( v11 == CFSFolder::QueryInterface )
        Interface = CFSFolder::QueryInterface(
                      (CFSFolder *)this,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      (void **)&psfRoot);
      else
        Interface = v11((CFSFolder *)this, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfRoot);
      v3 = Interface;
      if ( Interface >= 0 )
      {
        if ( SHBindToFolderIDListParentEx(
               psfRoot,
               pidl,
               ppbc,
               &GUID_ff314a1e_06fa_4f3a_84be_7aa1c6be2470,
               (void **)&ppv,
               &ppidlLast) >= 0 )
        {
          v13 = *(__int64 (__fastcall **)(CFSFolder *, const ITEMIDLIST *, const struct _GUID *, void **))(*(_QWORD *)ppv + 24LL);
          if ( v13 == CFSFolder::CreateChildItem )
            ChildItem = CFSFolder::CreateChildItem(
                          ppv,
                          ppidlLast,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)&v21);
          else
            ChildItem = v13(ppv, ppidlLast, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v21);
          v3 = ChildItem;
          if ( ChildItem >= 0 )
          {
            v15 = *(__int64 (__fastcall **)(IUnknown **, IUnknown *))(*(_QWORD *)v22 + 24LL);
            if ( v15 == CParseAndCreateItem::SetItem )
              v16 = CParseAndCreateItem::SetItem((IUnknown **)v22, (IUnknown *)v21);
            else
              v16 = v15((IUnknown **)v22, (IUnknown *)v21);
            v3 = v16;
            ((void (__fastcall *)(struct IShellItem *))v21->lpVtbl->Release)(v21);
          }
          (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
      }
      v17 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL);
      if ( v17 == CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      {
        CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release((volatile signed __int32 *)v22);
        return v3;
      }
LABEL_26:
      ((void (*)(void))v17)();
    }
  }
  return v3;
}
