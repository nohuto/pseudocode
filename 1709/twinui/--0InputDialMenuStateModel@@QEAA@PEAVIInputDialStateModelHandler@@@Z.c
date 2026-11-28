/*
 * XREFs of ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x1800878BC
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18004F6B0 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x180086120 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089DFC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall InputDialMenuStateModel::InputDialMenuStateModel(
        InputDialMenuStateModel *this,
        IInputDialStateModelHandler *stateModelHandler)
{
  bool v4; // r8
  bool v5; // r8
  _LARGE_INTEGER SystemTime; // [rsp+30h] [rbp+8h] BYREF

  SystemTime.QuadPart = (__int64)this;
  this->_menuVisibility = Shown;
  AppCustomizedMenuMap::AppCustomizedMenuMap(&this->_appCustomizedMenuMap);
  this->_foregroundApp = 0LL;
  this->_isMenuSuppressed = 0;
  this->_stateModelHandler = 0LL;
  *(_WORD *)&this->_isMenuPopulated = 0;
  this->_globalToolsHandler._Ptr = 0LL;
  this->_globalToolsHandler._Rep = 0LL;
  this->_lastUsedTool.AppId._Myres = 7LL;
  this->_lastUsedTool.AppId._Mysize = 0LL;
  this->_lastUsedTool.AppId._Bx._Buf[0] = 0;
  this->_lastUsedTool.IsGlobal = 1;
  *(_QWORD *)&this->_lastUsedTool.ToolInfo.Id = 0LL;
  this->_lastUsedTool.ToolInfo.IconText._Myres = 7LL;
  this->_lastUsedTool.ToolInfo.IconText._Mysize = 0LL;
  this->_lastUsedTool.ToolInfo.IconText._Bx._Buf[0] = 0;
  this->_lastUsedTool.ToolInfo.Text._Myres = 7LL;
  this->_lastUsedTool.ToolInfo.Text._Mysize = 0LL;
  this->_lastUsedTool.ToolInfo.Text._Bx._Buf[0] = 0;
  *(_QWORD *)&this->_lastUsedTool.ActiveToolIndex = 0LL;
  this->_lastUsedTool.AppFocusChanged = 0;
  this->_selectedTool.AppId._Myres = 7LL;
  this->_selectedTool.AppId._Mysize = 0LL;
  this->_selectedTool.AppId._Bx._Buf[0] = 0;
  this->_selectedTool.IsGlobal = 1;
  *(_QWORD *)&this->_selectedTool.ToolInfo.Id = 0LL;
  this->_selectedTool.ToolInfo.IconText._Myres = 7LL;
  this->_selectedTool.ToolInfo.IconText._Mysize = 0LL;
  this->_selectedTool.ToolInfo.IconText._Bx._Buf[0] = 0;
  this->_selectedTool.ToolInfo.Text._Myres = 7LL;
  this->_selectedTool.ToolInfo.Text._Mysize = 0LL;
  this->_selectedTool.ToolInfo.Text._Bx._Buf[0] = 0;
  *(_QWORD *)&this->_selectedTool.ActiveToolIndex = 0LL;
  this->_selectedTool.AppFocusChanged = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &this->_menuActivationToShownActivity,
    "MenuActivationToShownActivity",
    v4);
  this->_menuActivationToShownActivity.__vftable = (InputDial::InputDialTelemetry::MenuActivationToShownActivity_vtbl *)InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  this->_wasFailingToShow = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &this->_menuDeactivationToHiddenActivity,
    "MenuDeactivationToHiddenActivity",
    v5);
  this->_menuDeactivationToHiddenActivity.__vftable = (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity_vtbl *)InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
  this->_spWICImagingFactory.ptr_ = 0LL;
  this->_focusChangeLock.m_lock.Value = 0LL;
  this->_stateModelHandler = stateModelHandler;
  NtQuerySystemTime(&SystemTime);
  this->_viewStateChangeTimeStamp = SystemTime.QuadPart;
  this->_viewState = ViewState_FullScreenLandscape;
}
