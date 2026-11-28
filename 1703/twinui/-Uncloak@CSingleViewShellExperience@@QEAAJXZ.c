/*
 * XREFs of ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180010A4C
 * Callers:
 *     ?Uncloak@CStartExperienceManager@@UEAAJXZ @ 0x180018650 (-Uncloak@CStartExperienceManager@@UEAAJXZ.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x180265210 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 * Callees:
 *     ?ShowView@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ @ 0x180011D50 (-ShowView@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ.c)
 *     ??$Start@PEBGPEBG@Uncloak@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0@Z @ 0x180011DD0 (--$Start@PEBGPEBG@Uncloak@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0@Z.c)
 *     ??1Uncloak@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180011E94 (--1Uncloak@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?OnViewUncloaked@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018B70 (-OnViewUncloaked@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018B90 (-OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009106C (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::Uncloak(CSingleViewShellExperience *this)
{
  SingleViewShellExperienceEventHandler *eventHandler; // rcx
  HRESULT (__fastcall *OnViewUncloaking)(SingleViewShellExperienceEventHandler *, CSingleViewShellExperience *); // rax
  int v4; // eax
  unsigned int v5; // ebx
  DesktopSingleViewShellExperiencePersonality *Myptr; // rcx
  HRESULT (__fastcall *ShowView)(struct DesktopSingleViewShellExperiencePersonality *); // rax
  int v8; // eax
  SingleViewShellExperienceEventHandler *v9; // rcx
  HRESULT (__fastcall *OnViewUncloaked)(SingleViewShellExperienceEventHandler *, CSingleViewShellExperience *); // rax
  HRESULT v11; // edx
  unsigned int v13; // edx
  wchar_t *StringRawBuffer; // [rsp+20h] [rbp-178h] BYREF
  wchar_t *v15[3]; // [rsp+28h] [rbp-170h] BYREF
  SingleViewExperienceTelemetry::Uncloak activity; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v15[1] = (wchar_t *)-2LL;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v15[0] = (wchar_t *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  SingleViewExperienceTelemetry::Uncloak::Start<unsigned short const *,unsigned short const *>(
    &activity,
    (const wchar_t **)v15,
    (const wchar_t **)&StringRawBuffer);
  if ( this->_viewState != 2 )
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3DCu,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      -2147024809);
    goto LABEL_11;
  }
  eventHandler = this->_eventHandler;
  OnViewUncloaking = eventHandler->OnViewUncloaking;
  if ( (char *)OnViewUncloaking == (char *)CStartExperienceManager::OnViewUncloaking )
    v4 = CStartExperienceManager::OnViewUncloaking((CStartExperienceManager *)eventHandler, this);
  else
    v4 = OnViewUncloaking(eventHandler, this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 989;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v5);
    goto LABEL_11;
  }
  Myptr = (DesktopSingleViewShellExperiencePersonality *)this->m_personality._Myptr;
  ShowView = Myptr->ShowView;
  if ( ShowView == DesktopSingleViewShellExperiencePersonality::ShowView )
    v8 = DesktopSingleViewShellExperiencePersonality::ShowView(Myptr);
  else
    v8 = ShowView(Myptr);
  v5 = v8;
  if ( v8 < 0 )
  {
    v13 = 990;
    goto LABEL_18;
  }
  v9 = this->_eventHandler;
  OnViewUncloaked = v9->OnViewUncloaked;
  if ( (char *)OnViewUncloaked == (char *)CStartExperienceManager::OnViewUncloaked )
    CStartExperienceManager::OnViewUncloaked((CStartExperienceManager *)v9, this);
  else
    OnViewUncloaked(v9, this);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    v11);
  v5 = 0;
LABEL_11:
  SingleViewExperienceTelemetry::Uncloak::~Uncloak(&activity);
  return v5;
}
