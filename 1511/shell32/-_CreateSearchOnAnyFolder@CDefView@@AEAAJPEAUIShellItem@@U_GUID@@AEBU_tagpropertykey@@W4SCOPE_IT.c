/*
 * XREFs of ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B435C
 * Callers:
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180211FEC (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B1E5C (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B468C (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802BB418 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x18001142C (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     FindIDListbyFilterFlags @ 0x1801132E0 (FindIDListbyFilterFlags.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CreateSearchOnAnyFolder @ 0x1804FFDD0 (CreateSearchOnAnyFolder.c)
 */

__int64 __fastcall CDefView::_CreateSearchOnAnyFolder(
        __int64 a1,
        IUnknown *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  HRESULT SearchOnAnyFolder; // ebx
  int v9; // edx
  IUnknown *v10; // rcx
  LPITEMIDLIST v11; // rcx
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+28h] [rbp-50h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-38h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-28h] BYREF

  ppidl = 0LL;
  *a6 = 0LL;
  SearchOnAnyFolder = SHGetIDListFromObject(a2, &ppidl);
  if ( SearchOnAnyFolder >= 0 )
  {
    *(_OWORD *)punk = *a3;
    SearchOnAnyFolder = CreateSearchOnAnyFolder((struct _ITEMIDLIST_RELATIVE *)ppidl, v13, v14, (__int64)a6);
    if ( SearchOnAnyFolder >= 0 )
    {
      v10 = *(IUnknown **)(a1 + 728);
      punk[0] = 0LL;
      if ( (int)FindIDListbyFilterFlags(v10, v9, 0LL, punk) >= 0 )
        IUnknown_Set((IUnknown **)(a1 + 1104), punk[0]);
      ATL::CComPtr<ICondition>::~CComPtr<ICondition>(punk);
    }
  }
  v11 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v11);
  return (unsigned int)SearchOnAnyFolder;
}
