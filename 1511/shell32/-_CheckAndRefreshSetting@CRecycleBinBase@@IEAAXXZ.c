/*
 * XREFs of ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x180023EA4
 * Callers:
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x180023ECC (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x18047B4A0 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?GetMaxCapacity@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x18047BA50 (-GetMaxCapacity@CRecycleBinBase@@UEAAJPEA_K@Z.c)
 *     ?GetPurgeOnDelete@CRecycleBinBase@@UEAAJPEAH@Z @ 0x18047BAE0 (-GetPurgeOnDelete@CRecycleBinBase@@UEAAJPEAH@Z.c)
 *     ?SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z @ 0x18047C3C0 (-SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z.c)
 * Callees:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x1800B0804 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 */

void __fastcall CRecycleBinBase::_CheckAndRefreshSetting(SHGLOBALCOUNTER *this)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(this[27]);
  if ( Value > *((_DWORD *)this + 28) )
  {
    *((_DWORD *)this + 28) = Value;
    CRecycleBinBase::_LoadVolumePolicyAndSettings((CRecycleBinBase *)this);
  }
}
