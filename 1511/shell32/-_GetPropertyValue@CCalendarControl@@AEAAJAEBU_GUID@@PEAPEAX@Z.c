/*
 * XREFs of ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A12E8
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A1E60 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     CreatePropertyValue @ 0x18003FC64 (CreatePropertyValue.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803A1178 (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CCalendarControl::_GetPropertyValue(CCalendarControl *this, struct _GUID *a2, void **a3)
{
  int PropVariant; // ebx
  __int64 v7; // rdi
  PROPVARIANT pvar; // [rsp+20h] [rbp-40h] BYREF
  struct _tagpropertykey v10; // [rsp+38h] [rbp-28h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  PropVariant = CCalendarControl::_GetPropVariant(this, &pvar);
  if ( PropVariant >= 0 )
  {
    v7 = *((_QWORD *)this + 11);
    memset(&v10, 0, sizeof(v10));
    if ( v7 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v7 + 24LL))(v7, &v10);
    PropVariant = CreatePropertyValue(&pvar, &v10, a2, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)PropVariant;
}
