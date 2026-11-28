/*
 * XREFs of ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180103320
 * Callers:
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x180103970 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x1801032B4 (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 */

__int64 __fastcall COverrideScaling::ForceCompatPolicy(__int64 a1, HWND a2, struct IApplicationView *a3, int a4)
{
  int OverrideForPolicy; // eax
  unsigned int v9; // ebx
  HANDLE hData[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !(unsigned int)GetPropW(a2, L"WindowOverrideScaleFactor") )
  {
    OverrideForPolicy = COverrideScaling::_GetOverrideForPolicy(
                          (COverrideScaling *)(a1 - 112),
                          a3,
                          a4,
                          (unsigned int *)hData);
    v9 = OverrideForPolicy;
    if ( OverrideForPolicy < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x73,
        (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)OverrideForPolicy);
      return v9;
    }
    SetPropW(a2, L"WindowOverrideScaleFactor", (HANDLE)LODWORD(hData[0]));
  }
  return 0LL;
}
