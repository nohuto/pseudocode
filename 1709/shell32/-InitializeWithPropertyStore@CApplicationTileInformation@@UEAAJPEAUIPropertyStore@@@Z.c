/*
 * XREFs of ?InitializeWithPropertyStore@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x18038F400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CApplicationTileInformation::InitializeWithPropertyStore(
        CApplicationTileInformation *this,
        struct IPropertyStore *a2)
{
  *((_DWORD *)this + 29) = 2;
  *((_DWORD *)this + 30) = 3;
  *((_DWORD *)this + 28) = 66557;
  return CApplicationTileInformation::_InitializeWithPropertyStore(this, a2);
}
