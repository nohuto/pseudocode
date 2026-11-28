/*
 * XREFs of IpDetachNlClient @ 0x1C0082950
 * Callers:
 *     <none>
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00829C0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     WPP_SF_s @ 0x1C01587B4 (WPP_SF_s_ea_1C01587B4.c)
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
      &WPP_ad9b1a203f593756cde98fbde87935e8_Traceguids,
      *(_QWORD *)(*Context + 8LL));
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(Context[5] + 4LL) << 6)
                                                       + *Context
                                                       + 532)) == 1 )
    IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
  return 259LL;
}
