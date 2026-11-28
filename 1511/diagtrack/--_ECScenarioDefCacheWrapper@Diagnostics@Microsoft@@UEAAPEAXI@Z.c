/*
 * XREFs of ??_ECScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180041700
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800416C0 (-_Destroy@-$_Ref_count_obj@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041734 (--1CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CScenarioDefCacheWrapper *__fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::`vector deleting destructor'(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this,
        char a2)
{
  Microsoft::Diagnostics::CScenarioDefCacheWrapper::~CScenarioDefCacheWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
