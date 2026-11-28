/*
 * XREFs of FlStartup @ 0x1C021DDDC
 * Callers:
 *     DriverEntry @ 0x1C021DBB0 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     FlCleanup @ 0x1C01F8CF8 (FlCleanup.c)
 */

__int64 FlStartup()
{
  int v0; // ebx
  _BYTE VersionInformation[284]; // [rsp+20h] [rbp-138h] BYREF

  dword_1C01CA8FC = 0;
  word_1C01CA904 = 0;
  dword_1C01CA8E8 = 36700928;
  dword_1C01CA8EC = 87032376;
  dword_1C01CA8F0 = 5242896;
  qword_1C01CA8F4 = 1573888LL;
  dword_1C01CA900 = 2621697;
  _InterlockedIncrement(&FlpReferenceCount);
  FlpDeviceObject = TcpipDeviceObject;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) < 0 || (FlpIsServerSku = 1, VersionInformation[282] == 1) )
    FlpIsServerSku = 0;
  v0 = RtlInvokeStartRoutines(&FlStartStopRoutines, 8LL, &FlStartedModules);
  if ( v0 < 0 )
  {
    FlCleanup();
    return (unsigned int)v0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_09d27fcee5f336e07639b62dd161c6bd_Traceguids);
    }
    return 0LL;
  }
}
