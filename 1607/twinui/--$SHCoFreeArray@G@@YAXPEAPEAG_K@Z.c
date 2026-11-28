/*
 * XREFs of ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z @ 0x1804922DC
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_0a170b62c5d9513c2169ddbcff631c1a_@@@details@wil@@QEAA@XZ @ 0x180493474 (--1-$ScopeExitFn@V_lambda_0a170b62c5d9513c2169ddbcff631c1a_@@@details@wil@@QEAA@XZ.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18049DCB0 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x18059B2CC (-AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV-$AgileHashMap@PEAUHSTRING__@@PEA.c)
 * Callees:
 *     <none>
 */

void __fastcall SHCoFreeArray<unsigned short>(LPVOID *a1, unsigned __int64 a2)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < a2; ++i )
    CoTaskMemFree(a1[i]);
  CoTaskMemFree(a1);
}
