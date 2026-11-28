/*
 * XREFs of ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180010920
 * Callers:
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x180010500 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x18007A420 (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall COverrideScaling::ForceCompatPolicy(
        COverrideScaling *this,
        HWND hwnd,
        IApplicationView *pView,
        APPLICATION_VIEW_COMPATIBILITY_POLICY policy)
{
  HRESULT OverrideForPolicy; // eax
  unsigned int v9; // ebx
  unsigned int overrideScale[6]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !(unsigned int)GetPropW(hwnd, L"WindowOverrideScaleFactor") )
  {
    OverrideForPolicy = COverrideScaling::_GetOverrideForPolicy(
                          (COverrideScaling *)((char *)this - 152),
                          pView,
                          policy,
                          overrideScale);
    v9 = OverrideForPolicy;
    if ( OverrideForPolicy < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x73u,
        "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        OverrideForPolicy);
      return v9;
    }
    SetPropW(hwnd, L"WindowOverrideScaleFactor", (HANDLE)overrideScale[0]);
  }
  return 0LL;
}
