/*
 * XREFs of ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x18004711C
 * Callers:
 *     ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180024A70 (-ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180046F40 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z @ 0x18036BFA4 (-_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z.c)
 */

__int64 __fastcall COverrideScaling::_GetOverrideForPolicy(
        COverrideScaling *this,
        IApplicationView *pView,
        APPLICATION_VIEW_COMPATIBILITY_POLICY policy,
        unsigned int *pOverrideScale)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  unsigned int v7; // ebx
  HRESULT OverrideForHighScaleFactor; // eax
  unsigned int smallScreenScaleFactor; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *pOverrideScale = 100;
  v4 = policy - 1;
  if ( !v4 )
  {
    smallScreenScaleFactor = this->_smallScreenScaleFactor;
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    smallScreenScaleFactor = this->_tabletSmallScreenScaleFactor;
    goto LABEL_12;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    smallScreenScaleFactor = this->_verySmallScreenScaleFactor;
LABEL_12:
    *pOverrideScale = smallScreenScaleFactor;
    return 0LL;
  }
  if ( v6 != 1 )
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x99u,
      "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      -2147024809);
    return v7;
  }
  OverrideForHighScaleFactor = COverrideScaling::_GetOverrideForHighScaleFactor(this, pView, pOverrideScale);
  v7 = OverrideForHighScaleFactor;
  if ( OverrideForHighScaleFactor < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x95u,
      "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      OverrideForHighScaleFactor);
    return v7;
  }
  return 0LL;
}
