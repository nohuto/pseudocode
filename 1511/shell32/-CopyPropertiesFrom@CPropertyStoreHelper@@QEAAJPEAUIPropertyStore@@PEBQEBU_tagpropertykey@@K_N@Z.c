/*
 * XREFs of ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z @ 0x1803F9FBC
 * Callers:
 *     ?InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@W4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1803FB060 (-InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@W4SE.c)
 *     ?FixUpPackageProperties@@YAJPEAUIPropertyStore@@0@Z @ 0x18058DB98 (-FixUpPackageProperties@@YAJPEAUIPropertyStore@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyStoreHelper::CopyPropertiesFrom(
        CPropertyStoreHelper *this,
        struct IPropertyStore *a2,
        const struct _tagpropertykey *const *a3,
        unsigned int a4)
{
  int v5; // edi
  unsigned int v6; // esi
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF

  v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= a4 )
      break;
    pvar.vt = 0;
    if ( ((int (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *const, PROPVARIANT *))a2->lpVtbl->GetValue)(
           a2,
           a3[v6],
           &pvar) >= 0
      && pvar.vt )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *const, PROPVARIANT *))(**(_QWORD **)this
                                                                                                 + 48LL))(
             *(_QWORD *)this,
             a3[v6],
             &pvar);
    }
    PropVariantClear(&pvar);
    ++v6;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
