/*
 * XREFs of ?_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAUIBindCtx@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18021BA2C
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18015EFC4 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180422470 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 *     ?_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180425130 (-_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18042C60C (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z @ 0x1803A2A58 (--$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z.c)
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180424D70 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 *     BindCtx_GetFolderEnumMode @ 0x18051F2C8 (BindCtx_GetFolderEnumMode.c)
 */

__int64 __fastcall CFSFolder::_CreateIDListWithBindCtx(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        struct IBindCtx *a5,
        int a6,
        LPVOID *a7)
{
  int v8; // r12d
  HRESULT v9; // esi
  HRESULT v10; // esi
  int v11; // ebx
  int FolderEnumMode; // eax
  int IDList; // ebx
  PWSTR value; // [rsp+68h] [rbp-19h] BYREF
  IPropertyBag *propBag; // [rsp+70h] [rbp-11h] BYREF

  value = 0LL;
  v8 = -1091633152;
  if ( (*a2 & 0x10) == 0 && a5 )
  {
    value = 0LL;
    if ( (int)GetObjectFromBindCtx(
                a5,
                L"SHBindCtxPropertyBag",
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                (void **)&propBag) < 0
      || (v9 = PSPropertyBag_ReadStrAlloc(propBag, L"ExplicitProgid", &value),
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag),
          v9 < 0) )
    {
      value = 0LL;
      if ( (int)GetObjectFromBindCtx(
                  a5,
                  L"SHBindCtxPropertyBag",
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  (void **)&propBag) >= 0 )
      {
        v10 = PSPropertyBag_ReadStrAlloc(propBag, L"ExplicitAssociationApp", &value);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        if ( v10 >= 0 )
          v8 = -1091633125;
      }
    }
    else
    {
      v8 = -1091633126;
    }
  }
  v11 = a6;
  if ( (unsigned int)BindCtx_ContainsObject((__int64)a5, (__int64)L"Win7FileSystemIdList") )
    v11 = a6 | 8;
  FolderEnumMode = BindCtx_GetFolderEnumMode(a5);
  IDList = CFSFolder::_CreateIDList(a1, a2, a3, a4, value, v8, v11, FolderEnumMode, a7);
  if ( IDList >= 0 )
  {
    if ( value )
    {
      IDList = _BindCtx_SetValue<int>(a5);
      if ( IDList < 0 )
      {
        CoTaskMemFree(*a7);
        *a7 = 0LL;
      }
    }
  }
  CoTaskMemFree(value);
  return (unsigned int)IDList;
}
