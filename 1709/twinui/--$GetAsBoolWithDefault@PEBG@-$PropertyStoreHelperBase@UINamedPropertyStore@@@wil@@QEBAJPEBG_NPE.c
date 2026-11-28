/*
 * XREFs of ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x180367EDC
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180369978 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180367FE8 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x1803697D0 (-GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
        wil::PropertyStoreHelperBase<INamedPropertyStore> *this,
        const wchar_t *key,
        bool value,
        bool *a4)
{
  unsigned int v5; // ebx
  int FailIf; // edi
  wil::PropVariant v8; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  *a4 = 0;
  v8.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
             (CPropertyStoreHelperBase<INamedPropertyStore> *)this,
             key,
             &v8);
  if ( FailIf >= 0 )
    FailIf = wil::PropVariant::GetAsBoolean(&v8, a4);
  PropVariantClear(&v8);
  if ( FailIf == -2147023728 )
    *a4 = 0;
  else
    return (unsigned int)FailIf;
  return v5;
}
