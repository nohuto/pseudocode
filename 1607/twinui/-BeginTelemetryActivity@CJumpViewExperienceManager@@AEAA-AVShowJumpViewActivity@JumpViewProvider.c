/*
 * XREFs of ?BeginTelemetryActivity@CJumpViewExperienceManager@@AEAA?AVShowJumpViewActivity@JumpViewProvider@@PEAUIJumpViewParams@JumpView@Shell@Internal@Windows@@@Z @ 0x180364908
 * Callers:
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x1803664C0 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@PEBGPEBGAEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAW4JumpViewInvocationMethod@2345@@ShowJumpViewActivity@JumpViewProvider@@SA?AV01@$$QEAPEBG0AEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAW4JumpViewInvocationMethod@3456@@Z @ 0x180363DBC (--$Start@PEBGPEBGAEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAW4JumpVi.c)
 */

// Hidden C++ exception states: #wind=3
struct wil::details::IFailureCallback *__fastcall CJumpViewExperienceManager::BeginTelemetryActivity(
        __int64 a1,
        struct wil::details::IFailureCallback *a2,
        __int64 a3)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  PCWSTR StringRawBuffer; // [rsp+38h] [rbp-20h] BYREF
  _QWORD v11[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  int v13; // [rsp+80h] [rbp+28h] BYREF
  struct wil::details::IFailureCallback *v14; // [rsp+88h] [rbp+30h]
  HSTRING v15; // [rsp+90h] [rbp+38h] BYREF
  HSTRING string; // [rsp+98h] [rbp+40h] BYREF

  v14 = a2;
  v11[1] = -2LL;
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a3 + 64LL))(a3, &string);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30B,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  v15 = 0LL;
  WindowsDeleteString(0LL);
  v15 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a3 + 96LL))(a3, &v15);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30E,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 288LL))(a3, &v13);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x311,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  StringRawBuffer = WindowsGetStringRawBuffer(v15, 0LL);
  v11[0] = WindowsGetStringRawBuffer(string, 0LL);
  JumpViewProvider::ShowJumpViewActivity::Start<unsigned short const *,unsigned short const *,enum Windows::Internal::Shell::JumpView::JumpViewInvocationSurfaceType &,enum Windows::Internal::Shell::JumpView::JumpViewInvocationMethod &>(
    a2,
    v11,
    &StringRawBuffer,
    (unsigned int *)(a1 + 476),
    &v13);
  WindowsDeleteString(v15);
  v15 = 0LL;
  WindowsDeleteString(string);
  return a2;
}
