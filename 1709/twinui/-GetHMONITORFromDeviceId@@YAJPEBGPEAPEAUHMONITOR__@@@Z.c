/*
 * XREFs of ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x180393AB0
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180391160 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$TraceDbgMsg@AEAY0CB@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0CB@$$CBGAEAPEBG@Z @ 0x1803936D8 (--$TraceDbgMsg@AEAY0CB@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0CB@$$CBGAEAPEBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0CD@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0CD@$$CBGAEAPEBG@Z @ 0x1803937C8 (--$TraceDbgMsg@AEAY0CD@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0CD@$$CBGAEAPEBG@Z.c)
 */

__int64 __fastcall GetHMONITORFromDeviceId(wchar_t *pszInstanceId, HMONITOR__ **phMonitor)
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
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x41u,
      "shell\\twinui\\projectionmanager\\lib\\displayutils.cpp",
      -2147023728);
    return 2147943568LL;
  }
}
