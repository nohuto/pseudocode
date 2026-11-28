/*
 * XREFs of ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x180259FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ @ 0x180258D58 (--1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ.c)
 *     ?PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x18025A690 (-PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionF.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x18025ADA8 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 *     ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ @ 0x18025B1B0 (-TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome.c)
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x18025B604 (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::OnDragEnd(
        BadgeWindowController *this,
        const Geometry::CRect *newWindowPosition)
{
  HRESULT v4; // edx
  HRESULT started; // eax
  __int64 v6; // rsi
  IApplicationView *ptr; // rbp
  BadgeExpansionType expansionType; // edi
  BadgeState v9; // ebx
  const BadgeWindowMetrics *v10; // rax
  HRESULT v11; // eax
  unsigned int v12; // ebx
  HRESULT v13; // eax
  unsigned int offset; // [rsp+30h] [rbp-1B8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-1B0h]
  _BYTE v17[48]; // [rsp+40h] [rbp-1A8h] BYREF
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag activity; // [rsp+70h] [rbp-178h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+0h]

  v16 = -2LL;
  if ( this->m_dragActivity.m_callbackHolder.m_pCallContext->contextId == 1 )
  {
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToCurrentThread(
      (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&this->m_taskContext,
      &activity);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      v4);
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(&activity);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 64LL))(*(_QWORD *)&this->gap10) == 1 )
  {
    started = BadgeWindowController::StartCollapseTimer((BadgeWindowController *)((char *)this - 8));
    if ( started < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1D1u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        started);
  }
  v6 = *(_QWORD *)&this->gap10;
  ptr = (IApplicationView *)this->m_badgeWindow.ptr_;
  expansionType = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6);
  v9 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL))(v6);
  v10 = (const BadgeWindowMetrics *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 56LL))(v6, v17);
  v11 = BadgeWindowUtils::ComputeBadgeOffsetForView(ptr, v10, newWindowPosition, v9, expansionType, &offset);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = BadgeWindowController::PersistBadgeOffsetForView(
            (BadgeWindowController *)((char *)this - 8),
            (IApplicationView *)this->m_badgeWindow.ptr_,
            offset,
            TraceLogging|Telemetry);
    v12 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1DDu,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1DCu,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v11);
  }
  return v12;
}
