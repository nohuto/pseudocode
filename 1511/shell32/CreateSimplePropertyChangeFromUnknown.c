/*
 * XREFs of CreateSimplePropertyChangeFromUnknown @ 0x18028A040
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A1E60 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804688D0 (-GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IUnknown_GetPropVariant @ 0x18003FD64 (IUnknown_GetPropVariant.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IUnknown_GetPropertyKey @ 0x180506E70 (IUnknown_GetPropertyKey.c)
 */

__int64 __fastcall CreateSimplePropertyChangeFromUnknown(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, void **),
        const IID *a3,
        void **a4)
{
  int PropertyKey; // ebx
  PROPVARIANT propvar; // [rsp+30h] [rbp-68h] BYREF
  PROPERTYKEY key; // [rsp+48h] [rbp-50h] BYREF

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
