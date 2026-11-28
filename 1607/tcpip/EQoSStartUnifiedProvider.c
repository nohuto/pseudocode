/*
 * XREFs of EQoSStartUnifiedProvider @ 0x1C021D730
 * Callers:
 *     EQoSStartModules @ 0x1C021D638 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 EQoSStartUnifiedProvider()
{
  NTSTATUS v0; // ebx

  KeInitializeSpinLock(&qword_1C01D1478);
  dword_1C01D1480 = 0;
  qword_1C01D1490 = (__int64)&qword_1C01D1488;
  qword_1C01D1488 = (__int64)&qword_1C01D1488;
  v0 = NmrRegisterProvider(&stru_1C0199F60, 0LL, &qword_1C01D0D90);
  if ( v0 >= 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids, v0);
  }
  return (unsigned int)v0;
}
