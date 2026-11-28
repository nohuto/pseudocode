/*
 * XREFs of ?Hide@XamlLauncherState@@UEAAJXZ @ 0x1803FE460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$HideCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x1803FDA4C (--$HideCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4Inte.c)
 */

__int64 __fastcall XamlLauncherState::Hide(XamlLauncherState *this)
{
  int v2; // eax
  int *v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  int v6[4]; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_BYTE *)this + 921) )
    return 2147942487LL;
  v2 = *((_DWORD *)this + 8);
  v3 = (int *)((char *)this - 24);
  *(_QWORD *)&v6[2] = (char *)this - 24;
  v6[0] = v2;
  if ( v2 == 7
    && (*((_DWORD *)this + 8) = 8,
        v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 88LL))(*((_QWORD *)this + 7)),
        v5 = v4,
        v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x374,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v5 = 0;
  }
  v7 = 0;
  StartWindowTelemetry::HideCortana<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    v6,
    v3 + 14);
  return v5;
}
