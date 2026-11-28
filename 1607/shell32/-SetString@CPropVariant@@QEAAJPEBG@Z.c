/*
 * XREFs of ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x18007EA28
 * Callers:
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180020550 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177290 (-v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1802DF678 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 *     ?AddExtraStringData@CQosRecorder@@UEAAJPEBG@Z @ 0x180460D80 (-AddExtraStringData@CQosRecorder@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropVariant::SetString(PROPVARIANT *this, const unsigned __int16 *a2)
{
  HRESULT result; // eax

  PropVariantClear(this);
  result = SHStrDupW(a2, &this->bstrVal);
  if ( result >= 0 )
    this->vt = 31;
  return result;
}
