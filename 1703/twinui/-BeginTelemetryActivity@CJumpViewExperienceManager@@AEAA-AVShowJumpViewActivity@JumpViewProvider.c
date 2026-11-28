/*
 * XREFs of ?BeginTelemetryActivity@CJumpViewExperienceManager@@AEAA?AVShowJumpViewActivity@JumpViewProvider@@PEAUIJumpViewParams@JumpView@Shell@Internal@Windows@@@Z @ 0x180266388
 * Callers:
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x180267EA0 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@PEBGPEBGAEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAW4JumpViewInvocationMethod@2345@@ShowJumpViewActivity@JumpViewProvider@@SA?AV01@$$QEAPEBG0AEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAW4JumpViewInvocationMethod@3456@@Z @ 0x180265958 (--$Start@PEBGPEBGAEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAW4JumpVi.c)
 */

// Hidden C++ exception states: #wind=2
JumpViewProvider::ShowJumpViewActivity *__fastcall CJumpViewExperienceManager::BeginTelemetryActivity(
        CJumpViewExperienceManager *this,
        JumpViewProvider::ShowJumpViewActivity *result,
        Windows::Internal::Shell::JumpView::IJumpViewParams *params)
{
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // eax
  wchar_t *v10[4]; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+20h]
  Microsoft::WRL::Wrappers::HString appPath; // [rsp+80h] [rbp+28h] BYREF
  JumpViewProvider::ShowJumpViewActivity *invokeMethod; // [rsp+88h] [rbp+30h] BYREF
  Microsoft::WRL::Wrappers::HString appId; // [rsp+90h] [rbp+38h] BYREF
  wchar_t *StringRawBuffer; // [rsp+98h] [rbp+40h] BYREF

  invokeMethod = result;
  v10[1] = (wchar_t *)-2LL;
  appId.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  appId.hstr_ = 0LL;
  v6 = params->get_TargetAppId(params, (HSTRING__ **)&appId);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x30Du,
      "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      v6);
  appPath.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  appPath.hstr_ = 0LL;
  v7 = params->get_TargetPath(params, (HSTRING__ **)&appPath);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x310u,
      "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      v7);
  v8 = params->get_InvocationMethod(
         params,
         (Windows::Internal::Shell::JumpView::JumpViewInvocationMethod *)&invokeMethod);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x313u,
      "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      v8);
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(appPath.hstr_, 0LL);
  v10[0] = (wchar_t *)WindowsGetStringRawBuffer(appId.hstr_, 0LL);
  JumpViewProvider::ShowJumpViewActivity::Start<unsigned short const *,unsigned short const *,enum Windows::Internal::Shell::JumpView::JumpViewInvocationSurfaceType &,enum Windows::Internal::Shell::JumpView::JumpViewInvocationMethod &>(
    result,
    (const wchar_t **)v10,
    (const wchar_t **)&StringRawBuffer,
    &this->_surface,
    (Windows::Internal::Shell::JumpView::JumpViewInvocationMethod *)&invokeMethod);
  WindowsDeleteString(appPath.hstr_);
  appPath.hstr_ = 0LL;
  WindowsDeleteString(appId.hstr_);
  return result;
}
