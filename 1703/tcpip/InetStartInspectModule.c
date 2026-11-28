/*
 * XREFs of InetStartInspectModule @ 0x1C00A11E0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartInspectionModule @ 0x1C009C69C (InetStartInspectionModule.c)
 *     WfpAleInitialize @ 0x1C009DEBC (WfpAleInitialize.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     InetStopInspectionModule @ 0x1C01381FC (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C014173C (WfpAleUninitialize.c)
 *     EQoSStartModules @ 0x1C0232CC4 (EQoSStartModules.c)
 */

__int64 InetStartInspectModule()
{
  char v0; // bp
  char v1; // r14
  char v2; // si
  int started; // ebx
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rdx

  v0 = 0;
  v1 = 0;
  v2 = 0;
  started = WfpAleInitialize();
  if ( started < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v6 = 12LL;
      goto LABEL_21;
    }
  }
  else
  {
    v0 = 1;
    started = InetStartInspectionModule();
    if ( started < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v6 = 11LL;
        goto LABEL_21;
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
        goto LABEL_5;
      }
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v6 = 10LL;
LABEL_21:
        WPP_SF_d(*((_QWORD *)v5 + 3), v6, &WPP_1b50ebcb66563a06943e28f2e5c8bedb_Traceguids, (unsigned int)started);
      }
    }
  }
LABEL_5:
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
    if ( started < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_1b50ebcb66563a06943e28f2e5c8bedb_Traceguids,
          (unsigned int)started);
      }
    }
    else
    {
      _InterlockedExchangeAdd(&InetStartedModules, 1u);
    }
  }
  return (unsigned int)started;
}
