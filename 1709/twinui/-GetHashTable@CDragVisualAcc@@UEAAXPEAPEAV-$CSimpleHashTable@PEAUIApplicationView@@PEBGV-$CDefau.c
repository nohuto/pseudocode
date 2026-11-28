/*
 * XREFs of ?GetHashTable@CDragVisualAcc@@UEAAXPEAPEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1800B9A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDragVisualAcc::GetHashTable(
        CDragVisualAcc *this,
        CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy> **ppht)
{
  *ppht = (CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&this->_spszPlaceModeText._cchStringDataCapacity;
}
