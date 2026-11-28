/*
 * XREFs of ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x1803C1890
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C414C (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x18008E544 (-GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801BDA24 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 */

__int64 __fastcall wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        bool *a4)
{
  unsigned int v4; // ebx
  int FailIf; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  *a4 = 0;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(a1, a2, &pvar);
  if ( FailIf >= 0 )
    FailIf = wil::PropVariant::GetAsBoolean(&pvar, a4);
  PropVariantClear(&pvar);
  if ( FailIf == -2147023728 )
    *a4 = 0;
  else
    return (unsigned int)FailIf;
  return v4;
}
