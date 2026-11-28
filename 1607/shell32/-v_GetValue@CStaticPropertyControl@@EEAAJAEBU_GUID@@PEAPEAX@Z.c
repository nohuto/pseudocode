/*
 * XREFs of ?v_GetValue@CStaticPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000E0D0
 * Callers:
 *     ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18011EB00 (-GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryInterface@CPropertyValue@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120A60 (-QueryInterface@CPropertyValue@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CStaticPropertyControl::v_GetValue(CStaticPropertyControl *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax
  CPropertyValue *v4; // rcx
  __int64 (__fastcall *v5)(CPropertyValue *__hidden, const struct _GUID *, void **); // rax

  *a3 = 0LL;
  result = 2147500034LL;
  v4 = (CPropertyValue *)*((_QWORD *)this + 41);
  if ( v4 )
  {
    v5 = **(__int64 (__fastcall ***)(CPropertyValue *__hidden, const struct _GUID *, void **))v4;
    if ( v5 == CPropertyValue::QueryInterface )
      return CPropertyValue::QueryInterface(v4, a2, a3);
    else
      return ((__int64 (__fastcall *)(CPropertyValue *, const struct _GUID *))v5)(v4, a2);
  }
  return result;
}
