/*
 * XREFs of IPropertyStore_GetBool @ 0x1801163B8
 * Callers:
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F68B0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180115988 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x1803A7238 (-_OpenFirstItem@CSummaryPage@@AEAAJXZ.c)
 *     GetSearchOnlyPropFromLibrary @ 0x1804DF4B0 (GetSearchOnlyPropFromLibrary.c)
 *     IsDefaultPublicSaveLocation @ 0x1804DF6F0 (IsDefaultPublicSaveLocation.c)
 *     IsDefaultSaveLocation @ 0x1804DF798 (IsDefaultSaveLocation.c)
 *     IsSearchOnlyLocation @ 0x1804FF014 (IsSearchOnlyLocation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IPropertyStore_GetBool(__int64 *a1, __int64 a2, BOOL *a3)
{
  __int64 v3; // rax
  HRESULT v5; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF
  BOOL pfRet; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  pfRet = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v3 + 40))(a1, a2, &pvar);
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
      v5 = PropVariantToBoolean(&pvar, &pfRet);
    else
      v5 = -2147023728;
    PropVariantClear(&pvar);
  }
  *a3 = pfRet;
  return (unsigned int)v5;
}
