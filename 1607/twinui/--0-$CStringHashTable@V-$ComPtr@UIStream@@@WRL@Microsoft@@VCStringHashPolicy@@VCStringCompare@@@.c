/*
 * XREFs of ??0?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x180159890
 * Callers:
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180063E30 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x1801589A0 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>(
        __int64 a1)
{
  *(_QWORD *)(a1 + 4) = 31LL;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  return a1;
}
