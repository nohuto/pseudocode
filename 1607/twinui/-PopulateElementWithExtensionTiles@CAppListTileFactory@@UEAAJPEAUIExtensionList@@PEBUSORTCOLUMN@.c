/*
 * XREFs of ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IW4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1803F5350
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1803F5AEC (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x18058852C (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithExtensionTiles(
        __int64 a1,
        struct IExtensionList *a2,
        const struct SORTCOLUMN *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  int v10; // ebx
  struct IObjectArray *v12[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_PopulateElementWithExtensionTiles_Start);
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v12);
  v10 = MapExtensionsToAppItemsSorted(a2, a3, a4, v12);
  if ( v10 >= 0 )
    v10 = CAppListTileFactory::_PopulateElementWithExtensionTiles(a1 - 8, v12[0], a5, a6);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_PopulateElementWithExtensionTiles_Stop);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v12);
  return (unsigned int)v10;
}
