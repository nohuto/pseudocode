/*
 * XREFs of CSimpleHashTable_unsigned_short_const_____ptr64_int_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_dc33fa216019e7d76dd4a79e2da51a29___ @ 0x18036C614
 * Callers:
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x180245F60 (--1CDataPersistence@DataPersistence@@UEAA@XZ.c)
 *     ??1?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x180278BCC (--1-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@.c)
 *     ??1?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x18036C6DC (--1-$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18036CAC4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1804CE59C (-ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable_unsigned_short_const_____ptr64_int_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_dc33fa216019e7d76dd4a79e2da51a29___(
        const CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_dc33fa216019e7d76dd4a79e2da51a29> *plambda,
        LPVOID *key,
        int *value)
{
  CoTaskMemFree(*key);
  return 1LL;
}
