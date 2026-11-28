/*
 * XREFs of ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z @ 0x18041CE1C
 * Callers:
 *     ?InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@W4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x18041DAC0 (-InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@W4SE.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelper::CopyPropertiesFrom(
        CPropertyStoreHelper *this,
        struct IPropertyStore *a2,
        const struct _tagpropertykey *const *a3,
        unsigned int a4)
{
  int v5; // ebx
  unsigned int v6; // edi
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
