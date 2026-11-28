/*
 * XREFs of NlStartup @ 0x1C0232300
 * Callers:
 *     DriverEntry @ 0x1C023286C (DriverEntry.c)
 * Callees:
 *     WfpAleInitializeIo @ 0x1C009F0C8 (WfpAleInitializeIo.c)
 *     IppInitializeLocalityModule @ 0x1C009FB10 (IppInitializeLocalityModule.c)
 *     IppStartInspectionModule @ 0x1C009FE78 (IppStartInspectionModule.c)
 *     IppInitializeTimerManager @ 0x1C00A08FC (IppInitializeTimerManager.c)
 *     IppInitSharedHashContext @ 0x1C00A0A10 (IppInitSharedHashContext.c)
 *     TcpTemplatesInit @ 0x1C00A0A78 (TcpTemplatesInit.c)
 *     TcpChimneyInit @ 0x1C00A0B14 (TcpChimneyInit.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_sD @ 0x1C015A71C (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C015B8E0 (WPP_SF_s_ea_1C015B8E0.c)
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
 *     IPSecDriverDeInitialize @ 0x1C020E3F0 (IPSecDriverDeInitialize.c)
 *     IPSecInitAllModules @ 0x1C0210C50 (IPSecInitAllModules.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C0232008 (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 *     IdpMainInit @ 0x1C02320DC (IdpMainInit.c)
 *     EQoSInitializeDeviceIO @ 0x1C0232650 (EQoSInitializeDeviceIO.c)
 *     KfdDriverEntry @ 0x1C0232728 (KfdDriverEntry.c)
 */

__int64 __fastcall NlStartup(PDRIVER_OBJECT DriverObject)
{
  __int64 v2; // rax
  int v3; // edi
  __int64 inited; // rax
  int v5; // eax
  int v6; // esi
  signed __int32 v7; // ebx
  __int64 v8; // rbx
  char **v9; // rdi
  PDEVICE_OBJECT v10; // rcx
  int started; // eax
  unsigned int v12; // ebx
  int v13; // eax
  PDEVICE_OBJECT v14; // rcx
  PDEVICE_OBJECT v16; // rax
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // dx
  int v19; // r9d
  signed __int32 v20; // [rsp+30h] [rbp-158h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp-150h] BYREF
  _BYTE VersionInformation[284]; // [rsp+40h] [rbp-148h] BYREF

  _InterlockedIncrement(&IpngpReferenceCount);
  IppDeviceObject = TcpipDeviceObject;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  NlGlobalMediaConnectEpoch = PerformanceFrequency.QuadPart;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NlDispatchDeviceControl;
  qword_1C01E13E8 = (__int64)IPSecDispatchDevCtl;
  memset(&gIPSec, 0, 0x240uLL);
  v2 = IPSecRegisterDeviceAndSymbolicLinkNames(&gIPSec, DriverObject);
  v3 = v2;
  if ( v2 || (inited = IPSecInitAllModules(dword_1C01E6000), v3 = inited, inited) )
  {
    IPSecDriverDeInitialize((__int64)&gIPSec);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids,
          v3);
      }
      return (unsigned int)v3;
    }
  }
  else
  {
    IoctlDispatchTable[0] = (__int64)gIPSec;
  }
  v3 = KfdDriverEntry(DriverObject);
  if ( v3 < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)v3;
    }
    v17 = 18;
    goto LABEL_38;
  }
  v3 = WfpAleInitializeIo(DriverObject, &qword_1C01E1400, &qword_1C01E1408);
  if ( v3 < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)v3;
    }
    v17 = 19;
LABEL_38:
    WPP_SF_d(*((_QWORD *)v16 + 3), v17, (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids, v3);
    return (unsigned int)v3;
  }
  v3 = IdpMainInit(DriverObject, &qword_1C01E1420, &qword_1C01E1428);
  if ( v3 < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v17 = 20;
      goto LABEL_38;
    }
    return (unsigned int)v3;
  }
  v5 = EQoSInitializeDeviceIO(DriverObject, &DeviceObject);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_86;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_82;
    v18 = 21;
    v19 = v5;
LABEL_51:
    WPP_SF_d(*((_QWORD *)v10 + 3), v18, (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids, v19);
LABEL_81:
    v10 = WPP_GLOBAL_Control;
    goto LABEL_82;
  }
  v6 = TcpChimneyInit();
  if ( v6 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_86;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_82;
    v18 = 22;
    v19 = v6;
    goto LABEL_51;
  }
  v6 = TcpTemplatesInit();
  if ( v6 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_86;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_82;
    v18 = 23;
    v19 = v6;
    goto LABEL_51;
  }
  do
  {
    v7 = IppRandomValue;
    SystemPrng(&v20, 4LL);
  }
  while ( v7 != _InterlockedCompareExchange(&IppRandomValue, v20, v7) );
  if ( !IppInitSharedHashContext() )
    goto LABEL_81;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    IppIsServerSKU = 1;
  v6 = IppInitializeTimerManager();
  if ( v6 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v18 = 24;
        v19 = v6;
        goto LABEL_51;
      }
LABEL_82:
      if ( v10 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)v10 + 41) >= 2u
        && (*((_DWORD *)v10 + 11) & 0x40) != 0 )
      {
        WPP_SF_d(*((_QWORD *)v10 + 3), 0x1Cu, (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids, v6);
      }
    }
LABEL_86:
    NlCleanup();
    return (unsigned int)v6;
  }
  v8 = 0LL;
  v9 = &off_1C01A3768;
  IpModuleStatus = 0;
  while ( 1 )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD))v9[1])(0LL);
    if ( v6 < 0 )
      break;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids,
        *v9);
      v10 = WPP_GLOBAL_Control;
    }
    v8 = (unsigned int)(v8 + 1);
    v9 += 6;
    if ( (unsigned int)v8 >= 6 )
      goto LABEL_21;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids,
      (&off_1C01A3768)[6 * v8],
      v6);
    v10 = WPP_GLOBAL_Control;
  }
LABEL_21:
  if ( v6 < 0 )
    goto LABEL_82;
  started = IppStartInspectionModule();
  v12 = started;
  if ( started >= 0 )
  {
    v13 = IppInitializeLocalityModule();
    if ( v13 < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        return 0LL;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
LABEL_25:
        if ( v14 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)v14 + 41) >= 4u
          && (*((_DWORD *)v14 + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)v14 + 3), 0x1Bu, (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids);
        }
        return 0LL;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids,
        v13);
    }
    v14 = WPP_GLOBAL_Control;
    goto LABEL_25;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x19u,
      (__int64)&WPP_7036126468c03afe084778ea5ff420f7_Traceguids,
      started);
  }
  return v12;
}
