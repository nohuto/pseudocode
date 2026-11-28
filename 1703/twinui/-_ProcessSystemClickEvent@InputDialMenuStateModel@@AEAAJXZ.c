/*
 * XREFs of ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6EE8
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1802A404C (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x18001D13C (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18029D794 (--1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18029D7BC (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??$Start@$$V@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A3468 (--$Start@$$V@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A3498 (--$Start@$$V@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802A3B14 (--4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802A3B8C (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@@Z @ 0x1802A4044 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802A4CA4 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?TransferToMember@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA?AV123@XZ @ 0x1802A5CC4 (-TransferToMember@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA-AV123@XZ.c)
 *     ?UpdateShowMenuActivityState@InputDialMenuStateModel@@QEAAJXZ @ 0x1802A5CF0 (-UpdateShowMenuActivityState@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z @ 0x1802A5F98 (-_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6158 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A623C (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802A7694 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ @ 0x1802D1744 (-ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessSystemClickEvent(InputDialMenuStateModel *this)
{
  __int64 v2; // rdx
  bool v3; // r8
  ViewState viewState; // eax
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *v5; // rax
  HRESULT v6; // ebx
  unsigned int v7; // edx
  HRESULT updated; // edi
  unsigned int v10; // edx
  __int64 v11; // rdx
  bool v12; // r8
  InputDial::InputDialTelemetry::MenuActivationToShownActivity *v13; // rax
  __int64 v14; // rdx
  bool v15; // r8
  HRESULT v16; // eax
  unsigned int v17; // edx
  InputDial::InputDialTelemetry::MenuActivationToShownActivity *v18; // rax
  bool v19[8]; // [rsp+38h] [rbp-D0h] BYREF
  _LARGE_INTEGER SystemTime; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h]
  InputDial::InputDialTelemetry::MenuActivationToShownActivity activity; // [rsp+50h] [rbp-B8h] BYREF
  InputDial::InputDialTelemetry::MenuActivationToShownActivity result; // [rsp+198h] [rbp+90h] BYREF
  void *retaddr; // [rsp+2F0h] [rbp+1E8h]

  v21 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x2D6u,
    "SystemClickEvent: viewState=%d",
    this->_viewState);
  v19[0] = 0;
  InputDialMenuStateModel::_CheckAndFixUIStateTimeout(this, v19);
  if ( v19[0] )
    return 0LL;
  this->_stateModelHandler->CancelToolPreviewDismissTimer(this->_stateModelHandler);
  viewState = this->_viewState;
  if ( (unsigned int)viewState <= ViewState_Filled )
  {
    updated = InputDialMenuStateModel::UpdateShowMenuActivityState(this);
    if ( updated < 0 )
    {
      v10 = 739;
      goto LABEL_32;
    }
    InputDial::InputDialTelemetry::MenuActivationToShownActivity::Start<>(
      (InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&activity.m_callbackHolder,
      v14,
      v15);
    v16 = InputGlobalToolHandler::ResetInputDialAngleParameters(this->_globalToolsHandler._Ptr);
    updated = v16;
    if ( v16 >= 0 )
    {
      *(_DWORD *)&v19[4] = 0;
      v16 = this->_stateModelHandler->RefreshIhmStateAndPosition(this->_stateModelHandler, (IHM_DISPLAY_MODE *)&v19[4]);
      updated = v16;
      if ( v16 >= 0 )
      {
        NtQuerySystemTime(&SystemTime);
        this->_viewStateChangeTimeStamp = SystemTime.QuadPart;
        this->_viewState = ViewState_FullScreenPortrait;
        this->_stateModelHandler->ShowViewExperience(this->_stateModelHandler);
        v18 = InputDial::InputDialTelemetry::MenuActivationToShownActivity::TransferToMember(
                (InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&activity.m_callbackHolder,
                &result);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=(
          &this->_menuActivationToShownActivity,
          v18);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity(&result);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&activity.m_callbackHolder);
        return 0LL;
      }
      v17 = 746;
    }
    else
    {
      v17 = 743;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v16);
    InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&activity.m_callbackHolder);
    return (unsigned int)updated;
  }
  if ( viewState == ViewState_Snapped )
  {
    switch ( this->_menuVisibility )
    {
      case Activated:
        this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
        InputDialMenuStateModel::_SetMenuVisibility(this, (MenuVisibility)4);
        break;
      case Hidden:
        this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
        this->_stateModelHandler->CancelToolPreviewDismissTimer(this->_stateModelHandler);
        InputDialMenuStateModel::ProcessEvent(this, (EventType)10);
        break;
      case Dismissed:
        this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
        InputDialMenuStateModel::_SetMenuVisibility(this, Shown);
        if ( this->_menuDeactivationToHiddenActivity.m_pActivityData->m_State == Started )
          wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            &this->_menuDeactivationToHiddenActivity,
            0);
        break;
    }
    if ( this->_menuVisibility == 4 )
    {
      if ( this->_menuDeactivationToHiddenActivity.m_pActivityData->m_State != Started )
      {
        v5 = InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::Start<>(
               (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)&activity.m_callbackHolder,
               v2,
               v3);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=(
          &this->_menuDeactivationToHiddenActivity,
          v5);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)&activity.m_callbackHolder);
      }
      v6 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent(this);
      if ( v6 < 0 )
      {
        v7 = 784;
LABEL_16:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v7,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v6);
        return (unsigned int)v6;
      }
      return 0LL;
    }
    if ( this->_menuVisibility == Shown || this->_menuVisibility == 5 )
    {
      *(_DWORD *)&v19[4] = 0;
      updated = this->_stateModelHandler->RefreshIhmStateAndPosition(
                  this->_stateModelHandler,
                  (IHM_DISPLAY_MODE *)&v19[4]);
      if ( updated < 0 )
      {
        v10 = 789;
LABEL_32:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v10,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          updated);
        return (unsigned int)updated;
      }
      InputDialMenuStateModel::_EnsureMenuPopulated(this);
      if ( this->_menuVisibility == Shown )
      {
        updated = InputDialMenuStateModel::UpdateShowMenuActivityState(this);
        if ( updated < 0 )
        {
          v10 = 794;
          goto LABEL_32;
        }
        v13 = InputDial::InputDialTelemetry::MenuActivationToShownActivity::Start<>(
                (InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&activity.m_callbackHolder,
                v11,
                v12);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=(
          &this->_menuActivationToShownActivity,
          v13);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&activity.m_callbackHolder);
        updated = InputGlobalToolHandler::ResetInputDialAngleParameters(this->_globalToolsHandler._Ptr);
        if ( updated < 0 )
        {
          v10 = 798;
          goto LABEL_32;
        }
      }
      InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
      updated = this->_stateModelHandler->RepositionInputDialMenuIfIntersectsWithIHM(this->_stateModelHandler);
      if ( updated >= 0 )
      {
        InputDialMenuStateModel::_SetMenuVisibility(this, Activated);
        v6 = this->_stateModelHandler->AnimateIn(this->_stateModelHandler);
        if ( v6 < 0 )
        {
          v7 = 805;
          goto LABEL_16;
        }
        return 0LL;
      }
      v10 = 802;
      goto LABEL_32;
    }
  }
  return 0LL;
}
