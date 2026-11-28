/*
 * XREFs of NlStartup @ 0x1C020C100
 * Callers:
 *     DriverEntry @ 0x1C020CE28 (DriverEntry.c)
 * Callees:
 *     IppStartInspectionModule @ 0x1C008F5FC (IppStartInspectionModule.c)
 *     IppInitializeLocalityModule @ 0x1C0090058 (IppInitializeLocalityModule.c)
 *     IppInitSharedHashContext @ 0x1C00903AC (IppInitSharedHashContext.c)
 *     TcpTemplatesInit @ 0x1C009040C (TcpTemplatesInit.c)
 *     TcpChimneyInit @ 0x1C00904A8 (TcpChimneyInit.c)
 *     WfpAleInitializeIo @ 0x1C00908AC (WfpAleInitializeIo.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     NlCleanup @ 0x1C01E77E8 (NlCleanup.c)
 *     IPSecDriverDeInitialize @ 0x1C01E7A68 (IPSecDriverDeInitialize.c)
 *     IPSecInitAllModules @ 0x1C01EA8CC (IPSecInitAllModules.c)
 *     IppStartModules @ 0x1C020C068 (IppStartModules.c)
 *     EQoSInitializeDeviceIO @ 0x1C020C390 (EQoSInitializeDeviceIO.c)
 *     KfdDriverEntry @ 0x1C020C464 (KfdDriverEntry.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C020C5A4 (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 *     IdpMainInit @ 0x1C020C674 (IdpMainInit.c)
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
  IppDeviceObject = (PDEVICE_OBJECT)TcpipDeviceObject;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  NlGlobalMediaConnectEpoch = PerformanceFrequency.QuadPart;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NlDispatchDeviceControl;
  qword_1C01BB0E8 = (__int64)IPSecDispatchDevCtl;
  memset(&gIPSec, 0, 0x240uLL);
  v2 = IPSecRegisterDeviceAndSymbolicLinkNames(&gIPSec, DriverObject);
  v3 = v2;
  if ( v2 || (inited = IPSecInitAllModules(dword_1C01BF980), v3 = inited, inited) )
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
      goto LABEL_27;
    }
  }
  else
  {
    IoctlDispatchTable[0] = (__int64)gIPSec;
  }
  v3 = KfdDriverEntry(DriverObject);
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
    goto LABEL_27;
  }
  v3 = WfpAleInitializeIo(DriverObject, &DeviceObject, &qword_1C01BB108);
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
    goto LABEL_27;
  }
  v3 = IdpMainInit(DriverObject);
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
LABEL_27:
    WPP_SF_d(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids, v3);
    return (unsigned int)v3;
  }
  started = EQoSInitializeDeviceIO(DriverObject, &qword_1C01BB110);
  if ( started < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      goto LABEL_51;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_47;
    v13 = 21;
LABEL_45:
    WPP_SF_d(*((_QWORD *)v12 + 3), v13, (__int64)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids, started);
LABEL_46:
    v12 = WPP_GLOBAL_Control;
    goto LABEL_47;
  }
  started = TcpChimneyInit();
  if ( started < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      goto LABEL_51;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_47;
    v13 = 22;
    goto LABEL_45;
  }
  started = TcpTemplatesInit();
  if ( started >= 0 )
  {
    do
    {
      v6 = IppRandomValue;
      SystemPrng(&v14, 4LL);
    }
    while ( v6 != _InterlockedCompareExchange(&IppRandomValue, v14, v6) );
    if ( IppInitSharedHashContext() )
    {
      memset(VersionInformation, 0, sizeof(VersionInformation));
      *(_DWORD *)VersionInformation = 284;
      if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
        IppIsServerSKU = 1;
      started = IppStartModules((__int64)&IpModule, 7u, &IpModuleStatus, 0LL);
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
LABEL_19:
              if ( v8 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)v8 + 41) >= 4u
                && (*((_DWORD *)v8 + 11) & 0x40) != 0 )
              {
                WPP_SF_(*((_QWORD *)v8 + 3), 0x1Au, (__int64)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids);
              }
              return 0LL;
            }
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x19u,
              (__int64)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids,
              v7);
          }
          v8 = WPP_GLOBAL_Control;
          goto LABEL_19;
        }
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          return (unsigned int)v3;
        }
        v11 = 24;
        goto LABEL_27;
      }
    }
    goto LABEL_46;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v13 = 23;
      goto LABEL_45;
    }
LABEL_47:
    if ( v12 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)v12 + 41) >= 2u
      && (*((_DWORD *)v12 + 11) & 0x40) != 0 )
    {
      WPP_SF_d(*((_QWORD *)v12 + 3), 0x1Bu, (__int64)&WPP_059bcd312ab2378ba7b650c2b0354425_Traceguids, started);
    }
  }
LABEL_51:
  NlCleanup();
  return (unsigned int)started;
}
