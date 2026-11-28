/*
 * XREFs of ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x180225940
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x180226DC8 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z @ 0x18029495C (-GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180189634 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        bool *value)
{
  _GUID fmtid; // xmm0
  unsigned int pid; // eax
  int FailIf; // ebx
  _tagpropertykey v8; // [rsp+20h] [rbp-40h] BYREF
  CPropVariant propvar; // [rsp+40h] [rbp-20h] BYREF
  BOOL pfRet; // [rsp+78h] [rbp+18h] BYREF

  fmtid = key->fmtid;
  pid = key->pid;
  *value = 0;
  propvar.vt = 0;
  v8.fmtid = fmtid;
  v8.pid = pid;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             (wil::PropertyStoreHelperBase<IPropertyStore> *)this,
             &v8,
             &propvar);
  if ( FailIf >= 0 )
  {
    *value = 0;
    pfRet = 0;
    if ( propvar.vt )
    {
      FailIf = PropVariantToBoolean(&propvar, &pfRet);
      if ( FailIf >= 0 )
        *value = pfRet;
    }
    else
    {
      FailIf = -2147023728;
    }
  }
  PropVariantClear(&propvar);
  return (unsigned int)FailIf;
}
