/*
 * XREFs of CDefFolderMenu_Create2Ex @ 0x1801FED00
 * Callers:
 *     ?CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180013F60 (-CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801890A0 (-CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CNetFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180189260 (-CreateViewObject@CNetFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CDefFolderMenu_Create2 @ 0x1801FEC20 (CDefFolderMenu_Create2.c)
 *     SHELL32_CDefFolderMenu_Create2Ex @ 0x180260620 (SHELL32_CDefFolderMenu_Create2Ex.c)
 *     CDrivesContextMenu_Create @ 0x180269370 (CDrivesContextMenu_Create.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030E30 (SHCreateDefaultContextMenu.c)
 */

HRESULT __fastcall CDefFolderMenu_Create2Ex(
        const ITEMIDLIST *a1,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        IShellFolder *a5,
        IContextMenuCB *a6,
        UINT a7,
        const HKEY *a8,
        void **ppv)
{
  DEFCONTEXTMENU v10; // [rsp+20h] [rbp-58h] BYREF

  v10.punkAssociationInfo = 0LL;
  v10.pcmcb = a6;
  v10.psf = a5;
  v10.hwnd = a2;
  v10.pidlFolder = a1;
  v10.cidl = a3;
  v10.apidl = a4;
  v10.cKeys = a7;
  v10.aKeys = a8;
  return SHCreateDefaultContextMenu(&v10, &GUID_000214e4_0000_0000_c000_000000000046, ppv);
}
