/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewArrangePositionSnapshot@@QEAAJPEAUHWND__@@@Z @ 0x1801846FC
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePositionSnapshot@@UIApplicationViewArrangePosition@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewArrangePosition@@AEAPEAUHWND__@@@Z @ 0x1804171C8 (--$MakeAndInitialize@VCCommonApplicationViewArrangePositionSnapshot@@UIApplicationViewArrangePos.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall CCommonApplicationViewArrangePositionSnapshot::RuntimeClassInitialize(
        CCommonApplicationViewArrangePositionSnapshot *this,
        HWND hwnd)
{
  const char *v4; // r9
  ARRANGEMENT_BASED_VIEW_STATE v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !GetWindowRect(hwnd, &this->_rc) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x27u,
             "internal\\shell\\private\\inc\\applicationviewpositionhwndhelpers.h",
             v4);
  if ( IsZoomed(hwnd) )
    v6 = ABVS_MAXIMIZED;
  else
    v6 = 2 - IsIconic(hwnd);
  this->_state = v6;
  return 0;
}
