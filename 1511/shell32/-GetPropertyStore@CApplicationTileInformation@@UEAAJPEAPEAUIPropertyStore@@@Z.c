/*
 * XREFs of ?GetPropertyStore@CApplicationTileInformation@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803FA7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTileInformation::GetPropertyStore(
        CApplicationTileInformation *this,
        struct IPropertyStore **a2)
{
  return CPropertyStoreHelperBase<IPropertyStore>::QIInner(
           (_QWORD *)this + 9,
           (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a2);
}
