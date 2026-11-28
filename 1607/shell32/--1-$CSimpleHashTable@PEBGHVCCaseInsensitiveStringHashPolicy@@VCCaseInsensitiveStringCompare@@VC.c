/*
 * XREFs of ??1?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAA@XZ @ 0x18025D56C
 * Callers:
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$14 @ 0x1801C37D7 (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$14.c)
 *     _CStringHashTable_int_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_::_CStringHashTable_int_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare__::_1_::dtor$0 @ 0x1801C39C0 (_CStringHashTable_int_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_--_CStringH.c)
 *     _CCaseInsensitiveStringHashTable_int_::_CCaseInsensitiveStringHashTable_int__::_1_::dtor$1 @ 0x18025D5E2 (_CCaseInsensitiveStringHashTable_int_--_CCaseInsensitiveStringHashTable_int__--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::~CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>(
        __int64 a1)
{
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
