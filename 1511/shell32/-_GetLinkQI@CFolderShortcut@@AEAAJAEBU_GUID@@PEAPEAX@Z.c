/*
 * XREFs of ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180379514
 * Callers:
 *     ?Extract@CFolderShortcut@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1803767E0 (-Extract@CFolderShortcut@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803772C0 (-GetIconLocation@CFolderShortcut@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?GetInfoFlags@CFolderShortcut@@UEAAJPEAK@Z @ 0x180377490 (-GetInfoFlags@CFolderShortcut@@UEAAJPEAK@Z.c)
 *     ?GetInfoTip@CFolderShortcut@@UEAAJKPEAPEAG@Z @ 0x180377530 (-GetInfoTip@CFolderShortcut@@UEAAJKPEAPEAG@Z.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x1803794E8 (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x1803794A4 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

HRESULT __fastcall CFolderShortcut::_GetLinkQI(void **this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = CFolderShortcut::_GetLink(this);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))this[22])(this[22], a2, a3);
  return result;
}
