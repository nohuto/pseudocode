/*
 * XREFs of ?_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z @ 0x18041F514
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z @ 0x18041D7F0 (-InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z.c)
 *     ?InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x18041D9E0 (-InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z.c)
 *     ?InitializeWithPropertyStore@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x18041DEE0 (-InitializeWithPropertyStore@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x18036E7B4 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 */

HRESULT __fastcall CApplicationTileInformation::_InitializeWithPropertyStore(void **this, struct IPropertyStore *a2)
{
  struct IPropertyStore **v2; // rbx
  HRESULT result; // eax

  v2 = (struct IPropertyStore **)(this + 10);
  result = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, this + 10);
  if ( result >= 0 )
    return SHCopyPropertyStore(*v2, a2);
  return result;
}
