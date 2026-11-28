/*
 * XREFs of ?IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z @ 0x180444610
 * Callers:
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x18044428C (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsPropertyStringValueEqual(
        IUIAutomationElement *pElement,
        int propertyId,
        const wchar_t *pszValue,
        PropertyConditionFlags flags)
{
  char v4; // si
  bool v8; // bl
  int v9; // eax
  wil::Variant var; // [rsp+20h] [rbp-38h] BYREF

  v4 = flags;
  var.vt = 0;
  v8 = 1;
  if ( pszValue )
  {
    VariantClear(&var);
    if ( pElement->GetCurrentPropertyValue(pElement, propertyId, &var) >= 0 )
    {
      if ( (v4 & 1) != 0 )
        v9 = StrCmpIW(pszValue, var.bstrVal);
      else
        v9 = StrCmpW(pszValue, var.bstrVal);
      v8 = v9 == 0;
    }
  }
  VariantClear(&var);
  return v8;
}
