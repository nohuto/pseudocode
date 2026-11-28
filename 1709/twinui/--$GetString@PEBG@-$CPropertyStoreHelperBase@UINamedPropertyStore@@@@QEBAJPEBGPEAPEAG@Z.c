/*
 * XREFs of ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x180488A1C
 * Callers:
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180488B58 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z @ 0x1801ACCBC (-TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180367FE8 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
        CPropertyStoreHelperBase<INamedPropertyStore> *this,
        const unsigned __int16 *key,
        wchar_t **value)
{
  int FailIf; // ebx
  CPropVariant propvar; // [rsp+20h] [rbp-28h] BYREF

  *value = 0LL;
  propvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(this, key, &propvar);
  if ( FailIf >= 0 && !CPropVariant::TryStealString(&propvar, value) )
    FailIf = -2147352571;
  PropVariantClear(&propvar);
  return (unsigned int)FailIf;
}
