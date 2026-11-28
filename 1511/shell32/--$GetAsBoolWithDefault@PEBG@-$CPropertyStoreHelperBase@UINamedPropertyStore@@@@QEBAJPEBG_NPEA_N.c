/*
 * XREFs of ??$GetAsBoolWithDefault@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBG_NPEA_N@Z @ 0x1804FD024
 * Callers:
 *     GetDefaultSaveLocation @ 0x1804FDEA8 (GetDefaultSaveLocation.c)
 * Callees:
 *     ?GetAsBoolean@CPropVariant@@QEBAJPEA_N@Z @ 0x1800B9104 (-GetAsBoolean@CPropVariant@@QEBAJPEA_N@Z.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802D5524 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        bool *a4)
{
  int FailIf; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(a1, a2, &pvar);
  if ( FailIf >= 0 )
    FailIf = CPropVariant::GetAsBoolean(&pvar, a4);
  PropVariantClear(&pvar);
  if ( FailIf == -2147023728 )
  {
    *a4 = 0;
    return 0;
  }
  return (unsigned int)FailIf;
}
