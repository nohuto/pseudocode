/*
 * XREFs of ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z @ 0x1803ABA94
 * Callers:
 *     wil::details::ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___::_ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___ @ 0x1803ACB1C (wil--details--ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___--_ScopeExitFn__lambda_0a17.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1803B7408 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x1804CFECC (-AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV-$AgileHashMap@PEAUHSTRING__@@PEA.c)
 * Callees:
 *     <none>
 */

void __fastcall SHCoFreeArray<unsigned short>(wchar_t **prgElem, unsigned __int64 cElem)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < cElem; ++i )
    CoTaskMemFree(prgElem[i]);
  CoTaskMemFree(prgElem);
}
