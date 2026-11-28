/*
 * XREFs of ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18026B0A0
 * Callers:
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026A0D0 (-OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026AA80 (-OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180048CD4 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800BAACC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 */

HRESULT __fastcall CSoftLandingExperienceManager::SetZBand(CSoftLandingExperienceManager *this)
{
  HWND hWndTarget; // rdi
  HWND i; // rcx
  const char *v4; // r9
  HRESULT v6; // eax
  HRESULT v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  ZBID zbid; // [rsp+30h] [rbp+8h] BYREF

  if ( !this->_viewExperience._viewWrapper.ptr_ )
    return 0;
  zbid = ZBID_IMMERSIVE_NOTIFICATION;
  if ( !TabletModeHelpers::IsTabletMode() && IsWindow(this->_hWndTarget) )
  {
    hWndTarget = this->_hWndTarget;
    for ( i = hWndTarget; IsWindow(i) && (GetWindowLongPtrW(hWndTarget, -16) & 0x40000000) != 0; i = hWndTarget )
      hWndTarget = (HWND)GetWindowLongPtrW(hWndTarget, -8);
    if ( !(unsigned int)GetWindowBand(hWndTarget, &zbid) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x3A5u,
               "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
               v4);
  }
  v6 = CSingleViewShellExperience::SetWindowBand(&this->_viewExperience, (unsigned int)zbid);
  v7 = v6;
  if ( v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x3A8u,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v6);
  return v7;
}
