/*
 * XREFs of InetStartInspectModule @ 0x1C0098A10
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 *     InetStartInspectionModule @ 0x1C007EC98 (InetStartInspectionModule.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     InetStopInspectionModule @ 0x1C01396F0 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C0142958 (WfpAleUninitialize.c)
 *     EQoSStartModules @ 0x1C021D638 (EQoSStartModules.c)
 */

__int64 InetStartInspectModule()
{
  char v0; // si
  char v1; // bp
  char v2; // di
  int started; // ebx
  TraceLoggingHProvider v4; // rcx
  __int64 v5; // rdx

  v0 = 0;
  v1 = 0;
  v2 = 0;
  started = WfpAleInitialize();
  if ( started < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v5 = 12LL;
      goto LABEL_17;
    }
  }
  else
  {
    v0 = 1;
    started = InetStartInspectionModule();
    if ( started < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v5 = 11LL;
        goto LABEL_17;
      }
    }
    else
    {
      v1 = 1;
      started = WfpStartStreamShim(
                  &InetInspectInjectSend,
                  &InetInspectInjectReceive,
                  &InetInspectInjectDisconnect,
                  &InetInspectInjectRemoteDisconnect,
                  InetInspectSendComplete,
                  InetInspectReceiveComplete,
                  InetInspectDisconnectComplete,
                  InetInspectReferenceEndpoint,
                  InetInspectDereferenceEndpoint,
                  WfpAleOobAcquireStreamEndpoint,
                  WfpShimIndicateDiscardGeneral);
      if ( started >= 0 )
      {
        v2 = 1;
        goto LABEL_18;
      }
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v5 = 10LL;
LABEL_17:
        WPP_SF_d(*((_QWORD *)v4 + 3), v5, &WPP_2e907b75f5323dccf4388bc0aea44859_Traceguids, (unsigned int)started);
      }
    }
  }
LABEL_18:
  if ( started < 0 )
  {
    if ( v2 )
      WfpStopStreamShim();
    if ( v1 )
      InetStopInspectionModule();
    if ( v0 )
      WfpAleUninitialize();
  }
  else
  {
    started = EQoSStartModules();
    if ( started >= 0 )
    {
      InetStartedModules |= 1uLL;
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_2e907b75f5323dccf4388bc0aea44859_Traceguids,
        (unsigned int)started);
    }
  }
  return (unsigned int)started;
}
