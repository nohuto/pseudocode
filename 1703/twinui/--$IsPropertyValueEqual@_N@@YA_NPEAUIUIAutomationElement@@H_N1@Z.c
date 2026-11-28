/*
 * XREFs of ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z @ 0x18044422C
 * Callers:
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x18044428C (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z @ 0x1804446B0 (-IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z.c)
 */

bool __fastcall IsPropertyValueEqual<bool>(IUIAutomationElement *pElement, int propertyId, bool a3, bool a4)
{
  bool v4; // bl
  wil::Variant varValue; // [rsp+20h] [rbp-28h] BYREF

  varValue.vt = 11;
  varValue.iVal = 0;
  v4 = IsPropertyVariantValueEqual(pElement, propertyId, &varValue, a4);
  VariantClear(&varValue);
  return v4;
}
