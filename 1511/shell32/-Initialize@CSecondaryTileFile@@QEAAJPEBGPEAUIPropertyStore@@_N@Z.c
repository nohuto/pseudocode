/*
 * XREFs of ?Initialize@CSecondaryTileFile@@QEAAJPEBGPEAUIPropertyStore@@_N@Z @ 0x1803FAC24
 * Callers:
 *     ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1804003A0 (-_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CSecondaryTileFile::Initialize(
        CSecondaryTileFile *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3,
        char a4)
{
  char *v4; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-28h]

  v4 = (char *)this + 16;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
  v11 = -1LL;
  *((_QWORD *)v4 + 1) = -1LL;
  *((_QWORD *)v4 + 2) = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  result = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a2, v11, v13, (char **)v4);
  if ( (int)result >= 0 )
  {
    *((_BYTE *)this + 40) = a4;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((_QWORD *)this + 1);
    return ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, char *))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             (char *)this + 8);
  }
  return result;
}
