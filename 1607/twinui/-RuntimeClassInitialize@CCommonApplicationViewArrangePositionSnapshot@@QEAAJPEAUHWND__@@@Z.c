/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewArrangePositionSnapshot@@QEAAJPEAUHWND__@@@Z @ 0x18003AE7C
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePositionSnapshot@@UIApplicationViewArrangePosition@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewArrangePosition@@AEAPEAUHWND__@@@Z @ 0x18003AD9C (--$MakeAndInitialize@VCCommonApplicationViewArrangePositionSnapshot@@UIApplicationV_ea_18003AD9C.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CCommonApplicationViewArrangePositionSnapshot::RuntimeClassInitialize(
        CCommonApplicationViewArrangePositionSnapshot *this,
        HWND a2)
{
  const char *v4; // r9
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !GetWindowRect(a2, (LPRECT)((char *)this + 8)) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x27,
             (unsigned int)"internal\\shell\\private\\inc\\applicationviewpositionhwndhelpers.h",
             v4);
  if ( IsZoomed(a2) )
    v5 = 3;
  else
    v5 = 2 - IsIconic(a2);
  *((_DWORD *)this + 6) = v5;
  return 0LL;
}
