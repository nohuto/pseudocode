/*
 * XREFs of IsOnDemandRegistrationSupportedForExtensionCategory @ 0x1800D1330
 * Callers:
 *     <none>
 * Callees:
 *     VerifyExtension @ 0x1800097B4 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180009864 (GetNormalizedExtensionCategory.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IsOnDemandRegistrationSupportedForExtensionCategory(const WCHAR *a1, _DWORD *a2)
{
  int v2; // ebx
  __int64 result; // rax
  const WCHAR *NormalizedExtensionCategory; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( a2 )
  {
    NormalizedExtensionCategory = GetNormalizedExtensionCategory(a1);
    LOBYTE(v2) = VerifyExtension(NormalizedExtensionCategory, 0LL) == 1;
    result = 0LL;
    *a2 = v2;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x195,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
