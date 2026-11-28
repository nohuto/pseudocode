/*
 * XREFs of ??1?$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAA@XZ @ 0x18028C96C
 * Callers:
 *     _CStringHashTable_PER_APPLICATION_DATA_CStringHashPolicy_CStringCompare_::_CStringHashTable_PER_APPLICATION_DATA_CStringHashPolicy_CStringCompare__::_1_::dtor$0 @ 0x18028C9F4 (_CStringHashTable_PER_APPLICATION_DATA_CStringHashPolicy_CStringCompare_--_CStringHashTable_PER_.c)
 *     _CApplicationManager::_CApplicationManager_::_1_::dtor$24 @ 0x18028D223 (_CApplicationManager--_CApplicationManager_--_1_--dtor$24.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::~CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>()
{
  return CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll();
}
