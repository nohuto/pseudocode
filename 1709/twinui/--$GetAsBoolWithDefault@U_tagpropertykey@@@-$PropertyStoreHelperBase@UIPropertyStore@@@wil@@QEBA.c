/*
 * XREFs of ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x180367F58
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180369978 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801603D8 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x1803697D0 (-GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
        wil::PropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        bool value,
        bool *a4)
{
  _GUID fmtid; // xmm0
  unsigned int pid; // eax
  unsigned int v7; // ebx
  int FailIf; // edi
  _tagpropertykey v10; // [rsp+30h] [rbp-48h] BYREF
  wil::PropVariant v11; // [rsp+50h] [rbp-28h] BYREF

  fmtid = key->fmtid;
  pid = key->pid;
  v7 = 0;
  *a4 = 0;
  v11.vt = 0;
  v10.fmtid = fmtid;
  v10.pid = pid;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(this, &v10, &v11);
  if ( FailIf >= 0 )
    FailIf = wil::PropVariant::GetAsBoolean(&v11, a4);
  PropVariantClear(&v11);
  if ( FailIf == -2147023728 )
    *a4 = 0;
  else
    return (unsigned int)FailIf;
  return v7;
}
