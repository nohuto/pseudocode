/*
 * XREFs of ?_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@@Z @ 0x180413D58
 * Callers:
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1804130EC (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     sub_18003D794 @ 0x18003D794 (sub_18003D794.c)
 */

__int64 __fastcall CPropertyButton::_SetVerb(
        LPVOID *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3)
{
  _QWORD *v3; // rbx

  v3 = this + 25;
  CoTaskMemFree(this[25]);
  return sub_18003D794((__int64)a2, (__int64 *)a3, (__int64)L"System.RelatedProperty.Verb", v3, 0LL);
}
