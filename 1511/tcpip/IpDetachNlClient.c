/*
 * XREFs of IpDetachNlClient @ 0x1C00AAFF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00AB060 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     WPP_SF_s @ 0x1C014E894 (WPP_SF_s_ea_1C014E894.c)
 */

__int64 __fastcall IpDetachNlClient(_QWORD *Context)
{
  Context[6] = Context[7];
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15LL,
      &WPP_7e183a61b579c5c1c6ee0194cfd83201_Traceguids,
      *(_QWORD *)(*Context + 8LL));
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(Context[5] + 4LL) << 6)
                                                       + *Context
                                                       + 540)) == 1 )
    IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
  return 259LL;
}
