/*
 * XREFs of NlStartup @ 0x1C021E360
 * Callers:
 *     DriverEntry @ 0x1C021DBB0 (DriverEntry.c)
 * Callees:
 *     WfpAleInitializeIo @ 0x1C007DE48 (WfpAleInitializeIo.c)
 *     TcpChimneyInit @ 0x1C009928C (TcpChimneyInit.c)
 *     TcpTemplatesInit @ 0x1C0099324 (TcpTemplatesInit.c)
 *     IppInitSharedHashContext @ 0x1C00993BC (IppInitSharedHashContext.c)
 *     IppInitializeTimerManager @ 0x1C009941C (IppInitializeTimerManager.c)
 *     IppInitializeLocalityModule @ 0x1C0099528 (IppInitializeLocalityModule.c)
 *     IppStartInspectionModule @ 0x1C0099DF8 (IppStartInspectionModule.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     NlCleanup @ 0x1C01F8858 (NlCleanup.c)
 *     IPSecDriverDeInitialize @ 0x1C01F8AD8 (IPSecDriverDeInitialize.c)
 *     IPSecInitAllModules @ 0x1C01FAD44 (IPSecInitAllModules.c)
 *     KfdDriverEntry @ 0x1C021DEFC (KfdDriverEntry.c)
 *     IdpMainInit @ 0x1C021E03C (IdpMainInit.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C021E1BC (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 *     EQoSInitializeDeviceIO @ 0x1C021E28C (EQoSInitializeDeviceIO.c)
 *     IppStartModules @ 0x1C021E670 (IppStartModules.c)
 */

__int64 __fastcall NlStartup(PDRIVER_OBJECT DriverObject)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 inited; // rax
  int started; // esi
  signed __int32 v6; // ebx
  int v7; // r9d
  TraceLoggingHProvider v8; // rcx
  TraceLoggingHProvider v10; // rcx
  unsigned __int16 v11; // dx
  TraceLoggingHProvider v12; // rcx
  unsigned __int16 v13; // dx
  signed __int32 v14; // [rsp+20h] [rbp-148h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+28h] [rbp-140h] BYREF
  _BYTE VersionInformation[284]; // [rsp+30h] [rbp-138h] BYREF

  _InterlockedIncrement(&IpngpReferenceCount);
  IppDeviceObject = TcpipDeviceObject;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  NlGlobalMediaConnectEpoch = PerformanceFrequency.QuadPart;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NlDispatchDeviceControl;
  qword_1C01CC368 = (__int64)IPSecDispatchDevCtl;
  memset(&gIPSec, 0, 0x240uLL);
  v2 = IPSecRegisterDeviceAndSymbolicLinkNames(&gIPSec, DriverObject);
  v3 = v2;
  if ( v2 || (inited = IPSecInitAllModules(dword_1C01D0E80), v3 = inited, inited) )
  {
    IPSecDriverDeInitialize((__int64)&gIPSec);
    if ( v3 < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        return (unsigned int)v3;
      }
      v11 = 17;
      goto LABEL_28;
    }
  }
  else
  {
    IoctlDispatchTable[0] = (__int64)gIPSec;
  }
  v3 = KfdDriverEntry(DriverObject, &qword_1C01CC370, &qword_1C01CC378);
  if ( v3 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)v3;
    }
    v11 = 18;
    goto LABEL_28;
  }
  v3 = WfpAleInitializeIo(DriverObject, &DeviceObject, &qword_1C01CC388);
  if ( v3 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)v3;
    }
    v11 = 19;
    goto LABEL_28;
  }
  v3 = IdpMainInit(DriverObject, &qword_1C01CC3A0, &qword_1C01CC3A8);
  if ( v3 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)v3;
    }
    v11 = 20;
LABEL_28:
    WPP_SF_d(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids, v3);
    return (unsigned int)v3;
  }
  started = EQoSInitializeDeviceIO(DriverObject, &qword_1C01CC390, &qword_1C01CC398);
  if ( started < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      goto LABEL_52;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_48;
    v13 = 21;
LABEL_46:
    WPP_SF_d(*((_QWORD *)v12 + 3), v13, (__int64)&WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids, started);
LABEL_47:
    v12 = WPP_GLOBAL_Control;
    goto LABEL_48;
  }
  started = TcpChimneyInit();
  if ( started < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      goto LABEL_52;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_48;
    v13 = 22;
    goto LABEL_46;
  }
  started = TcpTemplatesInit();
  if ( started < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      goto LABEL_52;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_48;
    v13 = 23;
    goto LABEL_46;
  }
  do
  {
    v6 = IppRandomValue;
    SystemPrng(&v14, 4LL);
  }
  while ( v6 != _InterlockedCompareExchange(&IppRandomValue, v14, v6) );
  if ( !IppInitSharedHashContext() )
    goto LABEL_47;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    IppIsServerSKU = 1;
  started = IppInitializeTimerManager();
  if ( started >= 0 )
  {
    started = IppStartModules(
                &IpModule,
                6LL,
                &IpModuleStatus,
                0LL,
                v14,
                PerformanceFrequency.LowPart,
                *(_QWORD *)VersionInformation,
                *(_DWORD *)&VersionInformation[8],
                *(_DWORD *)&VersionInformation[16]);
    if ( started >= 0 )
    {
      v3 = IppStartInspectionModule();
      if ( v3 >= 0 )
      {
        v7 = IppInitializeLocalityModule();
        if ( v7 < 0 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
            return 0LL;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
LABEL_20:
            if ( v8 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)v8 + 41) >= 4u
              && (*((_DWORD *)v8 + 11) & 0x40) != 0 )
            {
              WPP_SF_(*((_QWORD *)v8 + 3), 0x1Bu, (__int64)&WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids);
            }
            return 0LL;
          }
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids,
            v7);
        }
        v8 = WPP_GLOBAL_Control;
        goto LABEL_20;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        return (unsigned int)v3;
      }
      v11 = 25;
      goto LABEL_28;
    }
    goto LABEL_47;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v13 = 24;
      goto LABEL_46;
    }
LABEL_48:
    if ( v12 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)v12 + 41) >= 2u
      && (*((_DWORD *)v12 + 11) & 0x40) != 0 )
    {
      WPP_SF_d(*((_QWORD *)v12 + 3), 0x1Cu, (__int64)&WPP_ca0ee04c74cb318f6c3b85004e3da4e7_Traceguids, started);
    }
  }
LABEL_52:
  NlCleanup();
  return (unsigned int)started;
}
