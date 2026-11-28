/*
 * XREFs of ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x18058852C
 * Callers:
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1803F5350 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@.c)
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1803F5420 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@P.c)
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180495130 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1802A52E8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??$SortEx@VAppNameCompare@?7??MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z@@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QEAAJAEBVAppNameCompare@?7??MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z@@Z @ 0x180586018 (--$SortEx@VAppNameCompare@-7--MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLU.c)
 *     ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x180589B00 (-_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV-$CCoSimpleArray@V-$ComPtr@UIAppListItem@@.c)
 */

__int64 __fastcall MapExtensionsToAppItemsSorted(
        struct IExtensionList *a1,
        const struct SORTCOLUMN *a2,
        int a3,
        struct IObjectArray **a4)
{
  unsigned __int64 v4; // rbx
  int v8; // edi
  unsigned int v9; // esi
  int v10; // eax
  __int64 *v11; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]
  void *ppv; // [rsp+88h] [rbp+38h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  pv = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v8 = _MapExtensionsToAppItems(a1, &pv);
  if ( v8 < 0 )
    goto LABEL_16;
  if ( !a2 )
    goto LABEL_8;
  if ( a3 != 1 || !(unsigned int)operator==((__int64)a2, (__int64)&PKEY_ItemNameDisplay) )
    v8 = -2147024809;
  if ( v8 >= 0 )
  {
    LODWORD(ppv) = a2->direction;
    v8 = ___SortEx_VAppNameCompare__7__MapExtensionsToAppItemsSorted__YAJPEAUIExtensionList__PEBUSORTCOLUMN__IPEAPEAUIObjectArray___Z____CTSimpleArray_V__ComPtr_UIAppListItem___WRL_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_V__ComPtr_UIAppListItem___WRL_Microsoft____V__CSimpleArrayStandardCompareHelper_V__ComPtr_UIAppListItem___WRL_Microsoft____V__CSimpleArrayStandardMergeHelper_V__ComPtr_UIAppListItem___WRL_Microsoft______QEAAJAEBVAppNameCompare__7__MapExtensionsToAppItemsSorted__YAJPEAUIExtensionList__PEBUSORTCOLUMN__IPEAPEAUIObjectArray___Z__Z(
           (__int64)&pv,
           (__int64)&ppv);
LABEL_8:
    if ( v8 >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
      v8 = SHCoCreateInstance(
             0LL,
             &CLSID_EnumerableObjectCollection,
             0LL,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &ppv);
      if ( v8 >= 0 )
      {
        v9 = 0;
        do
        {
          if ( v9 >= v14 )
            break;
          v10 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, *((_QWORD *)pv + v9++));
          v8 = v10;
        }
        while ( v10 >= 0 );
        if ( v8 >= 0 )
          v8 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))ppv)(
                 ppv,
                 &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                 a4);
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
    }
  }
LABEL_16:
  v11 = (__int64 *)pv;
  if ( pv )
  {
    if ( v14 )
    {
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11[v4]);
        v11 = (__int64 *)pv;
        ++v4;
      }
      while ( v4 < v14 );
    }
    CoTaskMemFree(v11);
  }
  return (unsigned int)v8;
}
