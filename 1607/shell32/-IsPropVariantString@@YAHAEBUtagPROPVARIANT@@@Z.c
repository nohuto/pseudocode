/*
 * XREFs of ?IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z @ 0x180177218
 * Callers:
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18011ACAC (-_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription.c)
 *     ?HasVisibleContent@CPropertyControlBase@@UEAAJXZ @ 0x180176FF0 (-HasVisibleContent@CPropertyControlBase@@UEAAJXZ.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18029A900 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsPropVariantString(const struct tagPROPVARIANT *a1)
{
  return PropVariantToStringWithDefault(a1, 0LL) != 0LL;
}
