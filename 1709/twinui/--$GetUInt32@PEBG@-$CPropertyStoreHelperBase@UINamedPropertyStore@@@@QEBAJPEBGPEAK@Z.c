/*
 * XREFs of ??$GetUInt32@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAK@Z @ 0x180488AF4
 * Callers:
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180488B58 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180367FE8 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetUInt32<unsigned short const *>(
        CPropertyStoreHelperBase<INamedPropertyStore> *this,
        const unsigned __int16 *value,
        unsigned int *key)
{
  int FailIf; // ebx
  CPropVariant propvar; // [rsp+20h] [rbp-28h] BYREF

  *key = 0;
  propvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
             this,
             L"activationCount",
             &propvar);
  if ( FailIf >= 0 )
  {
    if ( propvar.vt == 19 )
      *key = propvar.decVal.Lo32;
    else
      FailIf = -2147352571;
  }
  PropVariantClear(&propvar);
  return (unsigned int)FailIf;
}
