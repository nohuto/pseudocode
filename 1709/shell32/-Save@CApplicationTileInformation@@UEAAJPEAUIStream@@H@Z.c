/*
 * XREFs of ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x18038F600
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x1803900BC (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180390938 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 */

int __fastcall CApplicationTileInformation::Save(CApplicationTileInformation *this, struct IStream *a2)
{
  int result; // eax

  result = CApplicationTileInformation::_EnsureValidDefaultProperties(
             this,
             (CApplicationTileInformation *)((char *)this + 48));
  if ( result >= 0 )
    return CApplicationTileInformation::_SerializeAppInfo((char *)this - 32, a2);
  return result;
}
