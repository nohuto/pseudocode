/*
 * XREFs of ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1802598B0
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x180258FAC (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180259F50 (-MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x18025A750 (-ReevaluateTargetView@BadgeWindowController@@AEAAXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18025A80C (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18025B460 (-ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18025B550 (-ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ @ 0x180258D58 (--1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ @ 0x18025B1B0 (-TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::DetachFromTargetView(BadgeWindowController *this)
{
  HRESULT v2; // edx
  HRESULT v3; // eax
  unsigned int v4; // edi
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  if ( this->m_badgeWindow.ptr_->IsMoving(this->m_badgeWindow.ptr_) )
    this->m_badgeWindow.ptr_->CancelDrag(this->m_badgeWindow.ptr_);
  if ( this->m_dragActivity.m_pActivityData->m_State == Started )
  {
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToCurrentThread(
      &this->m_dragActivity,
      &activity);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      v2);
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(&activity);
  }
  v3 = this->m_badgeWindow.ptr_->Hide(this->m_badgeWindow.ptr_);
  v4 = v3;
  if ( v3 >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_targetView);
    this->m_badgeWindow.ptr_->SetEnterpriseId(this->m_badgeWindow.ptr_, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x27Fu,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v3);
    return v4;
  }
}
