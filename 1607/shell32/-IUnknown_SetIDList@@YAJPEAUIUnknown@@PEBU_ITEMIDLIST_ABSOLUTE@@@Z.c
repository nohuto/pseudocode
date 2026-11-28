/*
 * XREFs of ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FEE34
 * Callers:
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x180092A1C (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B27B8 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FE870 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x18014552C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180158F10 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173194 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18018E780 (-Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x18019E350 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 *     ?CoCreateAndInitWithIDList@@YAJAEBU_GUID@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAX@Z @ 0x18026C37C (-CoCreateAndInitWithIDList@@YAJAEBU_GUID@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAX@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x18028D100 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180102C00 (-Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?QueryInterface@CACLMRU@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180147020 (-QueryInterface@CACLMRU@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_SetIDList(struct IUnknown *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int Interface; // eax
  int (*v6)(CControlPanelFolder *__hidden, const struct _ITEMIDLIST_ABSOLUTE *); // rax
  int v7; // eax
  void *v8; // rcx
  unsigned int v9; // ebx
  HRESULT (__stdcall *v11)(IUnknown *, const IID *const, void **); // rax
  int v12; // eax
  CControlPanelFolder *v13; // [rsp+20h] [rbp-28h] BYREF
  void *v14; // [rsp+28h] [rbp-20h] BYREF

  QueryInterface = this->lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CACLMRU::QueryInterface )
    Interface = CACLMRU::QueryInterface((CACLMRU *)this, &GUID_000214ea_0000_0000_c000_000000000046, (void **)&v13);
  else
    Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CControlPanelFolder **))QueryInterface)(
                  this,
                  &GUID_000214ea_0000_0000_c000_000000000046,
                  &v13);
  if ( Interface >= 0 )
  {
    v6 = *(int (**)(CControlPanelFolder *__hidden, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v13 + 32LL);
    if ( v6 == CControlPanelFolder::Initialize )
      v7 = CControlPanelFolder::Initialize(v13, a2);
    else
      v7 = ((__int64 (__fastcall *)(CControlPanelFolder *, const struct _ITEMIDLIST_ABSOLUTE *))v6)(v13, a2);
    v8 = v13;
    goto LABEL_7;
  }
  v11 = this->lpVtbl->QueryInterface;
  if ( (char *)v11 == (char *)CACLMRU::QueryInterface )
    v12 = CACLMRU::QueryInterface((CACLMRU *)this, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v14);
  else
    v12 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))v11)(
            this,
            &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
            &v14);
  v9 = v12;
  if ( v12 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v14 + 32LL))(v14, a2);
    v8 = v14;
LABEL_7:
    v9 = v7;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v9;
}
