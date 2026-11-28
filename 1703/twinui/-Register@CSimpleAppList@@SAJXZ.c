/*
 * XREFs of ?Register@CSimpleAppList@@SAJXZ @ 0x1802E63A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V?$StandardCreator@VCSimpleAppList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1802E628C (-Register@-$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V-$StandardCreator@VCSimpleAppList@@@.c)
 */

__int64 __fastcall CSimpleAppList::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        __int64 a4)
{
  return DirectUI::ClassInfo<CSimpleAppList,DirectUI::ItemList,DirectUI::StandardCreator<CSimpleAppList>>::Register(
           a1,
           a2,
           a3,
           a4);
}
