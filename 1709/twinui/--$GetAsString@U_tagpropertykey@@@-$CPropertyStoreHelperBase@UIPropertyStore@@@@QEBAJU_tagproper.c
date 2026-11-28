/*
 * XREFs of ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802C1B50
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802C48FC (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1802C9F04 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18048BA88 (-_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18048C4DC (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18048C5A4 (-_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801603D8 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z @ 0x1801ACCBC (-TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        wchar_t **value)
{
  unsigned int pid; // eax
  int FailIf; // ebx
  PWSTR *v6; // rdx
  _tagpropertykey v8; // [rsp+20h] [rbp-48h] BYREF
  CPropVariant propvar; // [rsp+40h] [rbp-28h] BYREF

  v8.fmtid = key->fmtid;
  propvar.vt = 0;
  pid = key->pid;
  *value = 0LL;
  v8.pid = pid;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             (wil::PropertyStoreHelperBase<IPropertyStore> *)this,
             &v8,
             &propvar);
  if ( FailIf >= 0 )
  {
    if ( CPropVariant::TryStealString(&propvar, value) )
    {
      FailIf = 0;
    }
    else
    {
      *value = 0LL;
      if ( propvar.vt )
        FailIf = PropVariantToStringAlloc(&propvar, v6);
      else
        FailIf = -2147023728;
    }
  }
  PropVariantClear(&propvar);
  return (unsigned int)FailIf;
}
