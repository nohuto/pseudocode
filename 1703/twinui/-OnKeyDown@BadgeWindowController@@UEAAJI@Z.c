/*
 * XREFs of ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x18025A250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@W4BadgeState@@W4InputMode@EnterpriseChromeTelemetry@EnterpriseChrome@@@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@SA?AV012@$$QEAW4BadgeState@@$$QEAW4InputMode@12@@Z @ 0x180258B78 (--$Start@W4BadgeState@@W4InputMode@EnterpriseChromeTelemetry@EnterpriseChrome@@@EnterpriseChrome.c)
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ @ 0x180258D58 (--1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ.c)
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z @ 0x180258D80 (--4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV01.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1802599B8 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x18025A690 (-PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionF.c)
 *     ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ @ 0x18025B1B0 (-TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome.c)
 *     ?TransferToMember@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ @ 0x18025B1E4 (-TransferToMember@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA-.c)
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x18025B604 (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AE.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindowController::OnKeyDown(BadgeWindowController *this, unsigned int vkey)
{
  int v4; // ebx
  int v5; // eax
  int v6; // ebx
  BadgeWindowController *v7; // rcx
  HRESULT valid; // ebx
  unsigned int v9; // edx
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *v11; // rax
  __int64 v12; // rsi
  IApplicationView *ptr; // r14
  BadgeExpansionType expansionType; // edi
  BadgeState v15; // ebx
  const BadgeWindowMetrics *v16; // rax
  HRESULT v17; // eax
  HRESULT v18; // edx
  BadgeState v19[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v20[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v21[40]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE newRect_8[24]; // [rsp+88h] [rbp-80h] OVERLAPPED BYREF
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag activity; // [rsp+A0h] [rbp-68h] BYREF
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag result; // [rsp+1E8h] [rbp+E0h] BYREF
  void *retaddr; // [rsp+350h] [rbp+248h]

  v20[0] = -2LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 48LL))(*(_QWORD *)&this->gap10)
    || ((vkey - 37) & 0xFFFFFFFD) != 0 )
  {
    if ( vkey == 13 || vkey == 27 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 48LL))(*(_QWORD *)&this->gap10) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 152LL))(*(_QWORD *)&this->gap10);
      this->m_badgeWindow.ptr_->Show(this->m_badgeWindow.ptr_);
      if ( this->m_dragActivity.m_callbackHolder.m_pCallContext->contextId == 1 )
      {
        EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToCurrentThread(
          (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&this->m_taskContext,
          (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&activity.m_callbackHolder);
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          v18);
        EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag((EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&activity.m_callbackHolder);
      }
    }
  }
  else
  {
    if ( GetKeyState(17) < 0 || GetSystemMetrics(30) / 2 <= 1 )
      v4 = 1;
    else
      v4 = GetSystemMetrics(30) / 2;
    v5 = 1;
    if ( vkey != 39 )
      v5 = -1;
    v6 = v5 * v4;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)&this->gap10 + 88LL))(*(_QWORD *)&this->gap10, newRect_8);
    *(_DWORD *)newRect_8 += v6;
    *(_DWORD *)&newRect_8[8] += v6;
    *(_QWORD *)&newRect_8[16] = 0LL;
    activity.__vftable = 0LL;
    *(_OWORD *)&v20[1] = *(_OWORD *)newRect_8;
    valid = BadgeWindowController::EnsureValidBadgeRect(
              v7,
              (IApplicationView *)this->m_badgeWindow.ptr_,
              (Geometry::CRect *)&v20[1],
              (Geometry::CRect *)&newRect_8[16]);
    if ( valid < 0 )
    {
      v9 = 392;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        valid);
      return (unsigned int)valid;
    }
    valid = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)&this->gap10 + 80LL))(
              *(_QWORD *)&this->gap10,
              &newRect_8[16]);
    if ( valid < 0 )
    {
      v9 = 393;
      goto LABEL_11;
    }
    if ( this->m_dragActivity.m_callbackHolder.m_pCallContext->contextId != 1 )
    {
      v19[1] = Expanded;
      v19[0] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 64LL))(*(_QWORD *)&this->gap10);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::Start<enum BadgeState,enum EnterpriseChrome::EnterpriseChromeTelemetry::InputMode>(
        (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&activity.m_callbackHolder,
        v19,
        (EnterpriseChrome::EnterpriseChromeTelemetry::InputMode *)&v19[1]);
      v11 = EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToMember(
              (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&activity.m_callbackHolder,
              &result);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::operator=(
        (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&this->m_taskContext,
        v11);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(&result);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag((EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&activity.m_callbackHolder);
    }
    v12 = *(_QWORD *)&this->gap10;
    ptr = (IApplicationView *)this->m_badgeWindow.ptr_;
    expansionType = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 72LL))(v12);
    v15 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 64LL))(v12);
    v16 = (const BadgeWindowMetrics *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 56LL))(v12, v21);
    if ( BadgeWindowUtils::ComputeBadgeOffsetForView(
           ptr,
           v16,
           (const Geometry::CRect *)&newRect_8[16],
           v15,
           expansionType,
           (unsigned int *)v19) >= 0 )
    {
      v17 = BadgeWindowController::PersistBadgeOffsetForView(
              (BadgeWindowController *)((char *)this - 8),
              (IApplicationView *)this->m_badgeWindow.ptr_,
              v19[0],
              TraceLogging|Telemetry);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x19Du,
          "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          v17);
    }
  }
  return 0LL;
}
