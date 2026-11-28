/*
 * XREFs of ?_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAUIBindCtx@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D628
 * Callers:
 *     ?_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D9E0 (-_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18016DB20 (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180171870 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016E408 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 *     ?IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z @ 0x1801876BC (-IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z @ 0x1803A95FC (--$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z.c)
 */

__int64 __fastcall CFSFolder::_CreateIDListWithBindCtx(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        LPVOID *a7)
{
  __int64 v7; // rbx
  int v11; // esi
  int IDList; // ebx
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // ebx
  HRESULT v17; // ebx
  int v18; // ebx
  HRESULT StrAlloc; // ebx
  IPropertyBag *propBag; // [rsp+58h] [rbp-29h] BYREF
  struct IUnknown *v22; // [rsp+60h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-19h] BYREF

  pv = 0LL;
  v7 = a4;
  v11 = -1091633152;
  if ( (*a2 & 0x10) == 0 )
  {
    if ( !a5 )
      goto LABEL_5;
    v14 = *a5;
    pv = 0LL;
    propBag = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, const unsigned __int16 *, struct IUnknown **))(v14 + 80))(
           a5,
           L"SHBindCtxPropertyBag",
           &v22) < 0
      || (v16 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IPropertyBag **))v22->lpVtbl->QueryInterface)(
                  v22,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  &propBag),
          ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->Release)(v22),
          v16 < 0)
      || (v17 = PSPropertyBag_ReadStrAlloc(propBag, L"ExplicitProgid", (PWSTR *)&pv),
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag),
          v17 < 0) )
    {
      v15 = *a5;
      pv = 0LL;
      propBag = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, const unsigned __int16 *, struct IUnknown **))(v15 + 80))(
             a5,
             L"SHBindCtxPropertyBag",
             &v22) >= 0 )
      {
        v18 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IPropertyBag **))v22->lpVtbl->QueryInterface)(
                v22,
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                &propBag);
        ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->Release)(v22);
        if ( v18 >= 0 )
        {
          StrAlloc = PSPropertyBag_ReadStrAlloc(propBag, L"ExplicitAssociationApp", (PWSTR *)&pv);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
          if ( StrAlloc >= 0 )
            v11 = -1091633125;
        }
      }
    }
    else
    {
      v11 = -1091633126;
    }
    v7 = a4;
  }
  if ( a5
    && (*(int (__fastcall **)(__int64 *, const wchar_t *, struct IUnknown **))(*a5 + 80))(
         a5,
         L"Win7FileSystemIdList",
         &v22) >= 0 )
  {
    ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->Release)(v22);
    a6 |= 8u;
  }
LABEL_5:
  LODWORD(propBag) = 0;
  if ( a5
    && (*(int (__fastcall **)(__int64 *, const wchar_t *, struct IUnknown **))(*a5 + 80))(a5, L"Folder Enum Mode", &v22) >= 0 )
  {
    IUnknown_GetFolderEnumMode(v22, (enum FOLDER_ENUM_MODE *)&propBag);
    ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->Release)(v22);
  }
  IDList = CFSFolder::_CreateIDList(a1, a2, a3, v7, pv, v11, a6, (_DWORD)propBag, a7);
  if ( IDList >= 0 )
  {
    if ( pv )
    {
      IDList = _BindCtx_SetValue<int>(a5);
      if ( IDList < 0 )
      {
        CoTaskMemFree(*a7);
        *a7 = 0LL;
      }
    }
  }
  CoTaskMemFree(pv);
  return (unsigned int)IDList;
}
