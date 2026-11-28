/*
 * XREFs of ??1?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAA@XZ @ 0x180221D8C
 * Callers:
 *     sub_180187237 @ 0x180187237 (sub_180187237.c)
 *     ?dtor$20@?0??_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z@4HA @ 0x1801873FD (-dtor$20@-0--_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z@4HA.c)
 *     sub_180187415 @ 0x180187415 (sub_180187415.c)
 *     sub_18018742D @ 0x18018742D (sub_18018742D.c)
 *     sub_180187445 @ 0x180187445 (sub_180187445.c)
 *     sub_180221D7A @ 0x180221D7A (sub_180221D7A.c)
 *     sub_180221E65 @ 0x180221E65 (sub_180221E65.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::~CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>(
        __int64 a1)
{
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
