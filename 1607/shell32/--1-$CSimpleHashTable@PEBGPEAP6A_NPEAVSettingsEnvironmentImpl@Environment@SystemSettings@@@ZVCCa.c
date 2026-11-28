/*
 * XREFs of ??1?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAA@XZ @ 0x18025D670
 * Callers:
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$16 @ 0x1801C37EF (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$16.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$18 @ 0x1801C3807 (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$18.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$20 @ 0x1801C381F (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$20.c)
 *     _CStringHashTable_bool_(__cdecl_____ptr64)(SystemSettings::Environment::SettingsEnvironmentImpl_____ptr64)_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_::_CStringHashTable_bool_(__cdecl_____ptr64)(SystemSettings::Environment::SettingsEnvironmentImpl_____ptr64)_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare__::_1_::dtor$0 @ 0x1801C399C (_CStringHashTable_bool_(__cdecl_____ptr64)(SystemSettings--Environment--SettingsEnvironmentImpl_.c)
 *     _CCaseInsensitiveStringHashTable_bool_(__cdecl_____ptr64)(SystemSettings::Environment::SettingsEnvironmentImpl_____ptr64)_::_CCaseInsensitiveStringHashTable_bool_(__cdecl_____ptr64)(SystemSettings::Environment::SettingsEnvironmentImpl_____ptr64)__::_1_::dtor$1 @ 0x18025D65E (_CCaseInsensitiveStringHashTable_bool_(__cdecl_____ptr64)(SystemSettings--Environment--SettingsE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::~CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>(
        __int64 a1)
{
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
