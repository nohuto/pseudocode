/*
 * XREFs of EQoSStartUnifiedProvider @ 0x1C020D380
 * Callers:
 *     EQoSStartModules @ 0x1C020D288 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 EQoSStartUnifiedProvider()
{
  NTSTATUS v0; // ebx

  KeInitializeSpinLock(&qword_1C01BFF78);
  dword_1C01BFF80 = 0;
  qword_1C01BFF90 = (__int64)&qword_1C01BFF88;
  qword_1C01BFF88 = (__int64)&qword_1C01BFF88;
  v0 = NmrRegisterProvider(&stru_1C018BB00, 0LL, &qword_1C01BF8A0);
  if ( v0 >= 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_479da1d257a45c5360094aa2cde47eb0_Traceguids, v0);
  }
  return (unsigned int)v0;
}
