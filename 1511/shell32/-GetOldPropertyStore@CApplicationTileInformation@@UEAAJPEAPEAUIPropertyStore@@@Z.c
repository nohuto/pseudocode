/*
 * XREFs of ?GetOldPropertyStore@CApplicationTileInformation@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803FA5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTileInformation::GetOldPropertyStore(
        CApplicationTileInformation *this,
        struct IPropertyStore **a2)
{
  _QWORD *v2; // rcx

  *a2 = 0LL;
  v2 = (_QWORD *)((char *)this + 88);
  if ( *v2 )
    return CPropertyStoreHelperBase<IPropertyStore>::QIInner(
             v2,
             (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a2);
  else
    return 2147947423LL;
}
