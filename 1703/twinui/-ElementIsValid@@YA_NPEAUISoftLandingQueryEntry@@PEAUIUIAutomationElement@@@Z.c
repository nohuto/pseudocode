/*
 * XREFs of ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x18044428C
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x180444A80 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z @ 0x18044422C (--$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z.c)
 *     ?IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z @ 0x180444610 (-IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z.c)
 *     ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z @ 0x1804446B0 (-IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z.c)
 */

char __fastcall ElementIsValid(ISoftLandingQueryEntry *pQueryEntry, IUIAutomationElement *pElement)
{
  ISoftLandingQueryEntry_vtbl *v2; // rax
  char v4; // di
  int v6; // eax
  const wchar_t *v7; // r8
  bool v8; // sf
  ISoftLandingQueryEntry_vtbl *v9; // rax
  int v10; // eax
  const wchar_t *v11; // rcx
  ISoftLandingQueryEntry_vtbl *v12; // rax
  int v13; // eax
  const wchar_t *v14; // rcx
  ISoftLandingQueryEntry_vtbl *v15; // rax
  int v16; // eax
  int v17; // ecx
  ISoftLandingQueryEntry_vtbl *v18; // rax
  PropertyConditionFlags v19; // ebx
  bool v20; // r8
  bool v21; // r9
  bool v22; // r8
  bool v23; // r9
  bool v25; // [rsp+20h] [rbp-30h]
  bool v26; // [rsp+20h] [rbp-30h]
  bool v27; // [rsp+20h] [rbp-30h]
  const wchar_t *pszAutomationId; // [rsp+30h] [rbp-20h] BYREF
  wil::Variant varElementType; // [rsp+38h] [rbp-18h] BYREF
  int elementType; // [rsp+70h] [rbp+20h] BYREF
  const wchar_t *pszName; // [rsp+80h] [rbp+30h] BYREF
  const wchar_t *pszClassName; // [rsp+88h] [rbp+38h] BYREF

  v2 = pQueryEntry->__vftable;
  v4 = 0;
  pszName = 0LL;
  v6 = v2->GetElementName(pQueryEntry, &pszName);
  v7 = pszName;
  v8 = v6 < 0;
  pszClassName = 0LL;
  v9 = pQueryEntry->__vftable;
  if ( v8 )
    v7 = 0LL;
  pszName = v7;
  v10 = v9->GetElementClassName(pQueryEntry, &pszClassName);
  v11 = pszClassName;
  v8 = v10 < 0;
  pszAutomationId = 0LL;
  v12 = pQueryEntry->__vftable;
  if ( v8 )
    v11 = 0LL;
  pszClassName = v11;
  v13 = v12->GetElementAutomationId(pQueryEntry, &pszAutomationId);
  v14 = pszAutomationId;
  v8 = v13 < 0;
  elementType = 0;
  v15 = pQueryEntry->__vftable;
  if ( v8 )
    v14 = 0LL;
  pszAutomationId = v14;
  v16 = v15->GetElementType(pQueryEntry, &elementType);
  v17 = elementType;
  if ( v16 < 0 )
    v17 = 0;
  varElementType.vt = 3;
  v18 = pQueryEntry->__vftable;
  elementType = v17;
  varElementType.decVal.Lo32 = v17;
  v19 = v18->ShouldIgnoreCase(pQueryEntry);
  if ( IsPropertyStringValueEqual(pElement, 30005, pszName, v19, v25)
    && IsPropertyStringValueEqual(pElement, 30012, pszClassName, v19, v26)
    && IsPropertyStringValueEqual(pElement, 30011, pszAutomationId, v19, v27)
    && (!elementType || IsPropertyVariantValueEqual(pElement, 30003, &varElementType, v21))
    && IsPropertyValueEqual<bool>(pElement, 40013, v20, v21)
    && IsPropertyValueEqual<bool>(pElement, 30022, v22, v23) )
  {
    v4 = 1;
  }
  VariantClear(&varElementType);
  return v4;
}
