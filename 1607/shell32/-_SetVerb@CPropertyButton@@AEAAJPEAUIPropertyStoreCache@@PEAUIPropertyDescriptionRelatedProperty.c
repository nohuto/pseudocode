/*
 * XREFs of ?_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@@Z @ 0x18042F470
 * Callers:
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18042EAA4 (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     GetRelatedPropertyValue @ 0x18011E52C (GetRelatedPropertyValue.c)
 */

__int64 __fastcall CPropertyButton::_SetVerb(
        LPVOID *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3)
{
  _QWORD *v3; // rbx

  v3 = this + 25;
  CoTaskMemFree(this[25]);
  return GetRelatedPropertyValue((__int64)a2, (__int64 *)a3, (__int64)L"System.RelatedProperty.Verb", v3, 0LL);
}
