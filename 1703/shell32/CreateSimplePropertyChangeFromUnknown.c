/*
 * XREFs of CreateSimplePropertyChangeFromUnknown @ 0x18023F48C
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180188A00 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180188ED0 (-GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x180030D84 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IUnknown_GetPropertyKey@@YAJPEAUIUnknown@@PEAU_tagpropertykey@@@Z @ 0x18023E6B8 (-IUnknown_GetPropertyKey@@YAJPEAUIUnknown@@PEAU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CreateSimplePropertyChangeFromUnknown(__int64 a1, struct IUnknown *a2, const IID *a3, void **a4)
{
  int PropertyKey; // ebx
  PROPVARIANT propvar; // [rsp+30h] [rbp-58h] BYREF
  PROPERTYKEY key; // [rsp+48h] [rbp-40h] BYREF

  PropertyKey = IUnknown_GetPropertyKey(a2, &key);
  if ( PropertyKey >= 0 )
  {
    memset(&propvar, 0, sizeof(propvar));
    PropertyKey = IUnknown_GetPropVariant(a2, &propvar);
    if ( PropertyKey >= 0 )
    {
      PropertyKey = PSCreateSimplePropertyChange(PKA_SET, &key, &propvar, a3, a4);
      PropVariantClear(&propvar);
    }
  }
  return (unsigned int)PropertyKey;
}
