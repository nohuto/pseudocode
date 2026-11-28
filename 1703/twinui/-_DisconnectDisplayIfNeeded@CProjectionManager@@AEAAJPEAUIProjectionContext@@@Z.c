/*
 * XREFs of ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x1803C6168
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1803C70C8 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0EE@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0EE@$$CBGAEAPEBG@Z @ 0x1803C1204 (--$TraceDbgMsg@AEAY0EE@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0EE@$$CBGAEAPEBG@Z.c)
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x1804D54F4 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 */

__int64 __fastcall CProjectionManager::_DisconnectDisplayIfNeeded(
        CProjectionManager *this,
        IProjectionContext *pProjectionContext)
{
  const wchar_t *v3; // rbx
  const unsigned __int16 (*v4)[68]; // rcx
  HWND v5; // rax
  DWORD WindowThreadProcessId; // ebx
  Microsoft::WRL::Details::Dummy v7; // r8
  __int64 v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  const wchar_t *szAEPDeviceId; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  szAEPDeviceId = pProjectionContext->GetDisconnectOnStop(pProjectionContext);
  v3 = szAEPDeviceId;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[68],unsigned short const * &>(v4, &szAEPDeviceId);
  if ( !v3 )
    return 0LL;
  v5 = pProjectionContext->GetAnchorHWND(pProjectionContext);
  WindowThreadProcessId = GetWindowThreadProcessId(v5, 0LL);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, &szAEPDeviceId, v7);
  v9 = DisconnectDisplay(*(HSTRING__ **)(v8 + 24), WindowThreadProcessId);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x6A2u,
    "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v9);
  return v10;
}
