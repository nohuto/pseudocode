/*
 * XREFs of ??1?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x1801A6B70
 * Callers:
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper_::_1_::dtor$0 @ 0x1801A6AF0 (_TileDataLayerItemWrappers--TDLViewInfoHelper--TDLViewInfoHelper_--_1_--dtor$0.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1801A6BAC (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::_TDLViewInfoHelper_::_1_::dtor$0 @ 0x1801A6C1A (_TileDataLayerItemWrappers--TDLViewInfoHelper--_TDLViewInfoHelper_--_1_--dtor$0.c)
 *     _TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper_::_1_::dtor$1 @ 0x180236533 (_TileDataLayerItemWrappers--TDLTileInfoHelper--TDLTileInfoHelper_--_1_--dtor$1.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1802366E4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     _TileDataLayerItemWrappers::TDLTileInfoHelper::_TDLTileInfoHelper_::_1_::dtor$1 @ 0x18023674B (_TileDataLayerItemWrappers--TDLTileInfoHelper--_TDLTileInfoHelper_--_1_--dtor$1.c)
 *     _TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper_::_1_::dtor$1_0 @ 0x1802D3C1A (_TileDataLayerItemWrappers--TDLTileInfoHelper--TDLTileInfoHelper_--_1_--dtor$1_0.c)
 * Callees:
 *     ?RemoveAll@?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAXXZ @ 0x1801A6EE8 (-RemoveAll@-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::~CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>(
        __int64 a1)
{
  CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::RemoveAll(a1);
  return CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
