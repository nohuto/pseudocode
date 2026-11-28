/*
 * XREFs of ?InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@W4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1803FB060
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z @ 0x1803F9FBC (-CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z.c)
 */

HRESULT __fastcall CApplicationTileInformation::InitializeSecondaryTilesInstallation(
        void **a1,
        struct IPropertyStore *a2,
        int a3)
{
  CPropertyStoreHelper *v3; // rbx
  HRESULT result; // eax

  v3 = (CPropertyStoreHelper *)(a1 + 10);
  *((_DWORD *)a1 + 29) = a3 != 0;
  *((_DWORD *)a1 + 30) = 5 - (a3 != 2);
  result = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a1 + 10);
  if ( result >= 0 )
    return CPropertyStoreHelper::CopyPropertiesFrom(v3, a2, (const struct _tagpropertykey *const *)&off_180695020, 4u);
  return result;
}
