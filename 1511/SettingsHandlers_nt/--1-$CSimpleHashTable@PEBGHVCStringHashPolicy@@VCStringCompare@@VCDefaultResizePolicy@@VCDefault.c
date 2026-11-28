/*
 * XREFs of ??1?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAA@XZ @ 0x180201A70
 * Callers:
 *     _CStringHashTable_int_CStringHashPolicy_CStringCompare_::_CStringHashTable_int_CStringHashPolicy_CStringCompare__::_1_::dtor$0 @ 0x180201AA5 (_CStringHashTable_int_CStringHashPolicy_CStringCompare_--_CStringHashTable_int_CStringHashPolicy.c)
 *     _TileDataLayerItemWrappers::TDLTileInfoHelper::_TDLTileInfoHelper_::_1_::dtor$4 @ 0x180201B2F (_TileDataLayerItemWrappers--TDLTileInfoHelper--_TDLTileInfoHelper_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::~CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>()
{
  return CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll();
}
