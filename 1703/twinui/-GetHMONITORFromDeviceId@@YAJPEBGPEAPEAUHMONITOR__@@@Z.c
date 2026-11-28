/*
 * XREFs of ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x1803C9064
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1803C6808 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDbgMsg@AEAY0CB@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0CB@$$CBGAEAPEBG@Z @ 0x1803C8C9C (--$TraceDbgMsg@AEAY0CB@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0CB@$$CBGAEAPEBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0CD@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0CD@$$CBGAEAPEBG@Z @ 0x1803C8D88 (--$TraceDbgMsg@AEAY0CD@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0CD@$$CBGAEAPEBG@Z.c)
 */

HRESULT __fastcall GetHMONITORFromDeviceId(wchar_t *pszInstanceId, HMONITOR__ **phMonitor)
{
  const unsigned __int16 *v4; // rcx
  const char *v5; // r9
  SearchContext searchContext; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  wchar_t *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = pszInstanceId;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[35],unsigned short const * &>(
    (const unsigned __int16 (*)[35])pszInstanceId,
    (const wchar_t **)&v9);
  searchContext.pwszInstanceId = pszInstanceId;
  searchContext.hMonitor = 0LL;
  if ( !EnumDisplayMonitors(0LL, 0LL, MonitorCallback, (LPARAM)&searchContext) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x39u,
             "shell\\twinui\\projectionmanager\\lib\\displayutils.cpp",
             v5);
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[33],unsigned short const * &>(
    (const unsigned __int16 (*)[33])v4,
    (const wchar_t **)&v9);
  if ( searchContext.hMonitor )
  {
    *phMonitor = searchContext.hMonitor;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x41u,
      "shell\\twinui\\projectionmanager\\lib\\displayutils.cpp",
      -2147023728);
    return -2147023728;
  }
}
