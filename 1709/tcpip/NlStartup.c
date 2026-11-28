/*
 * XREFs of NlStartup @ 0x1C02469A0
 * Callers:
 *     DriverEntry @ 0x1C02466B8 (DriverEntry.c)
 * Callees:
 *     IppInitializeLocalityModule @ 0x1C00ABCB8 (IppInitializeLocalityModule.c)
 *     IppStartInspectionModule @ 0x1C00ABD5C (IppStartInspectionModule.c)
 *     IppInitializeTimerManager @ 0x1C00AC498 (IppInitializeTimerManager.c)
 *     IppInitSharedHashContext @ 0x1C00AC5AC (IppInitSharedHashContext.c)
 *     TcpTemplatesInit @ 0x1C00AC614 (TcpTemplatesInit.c)
 *     TcpChimneyInit @ 0x1C00AC6B0 (TcpChimneyInit.c)
 *     IppStartBatching @ 0x1C00AD600 (IppStartBatching.c)
 *     WfpAleInitializeIo @ 0x1C00B356C (WfpAleInitializeIo.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_sD @ 0x1C016490C (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C0165268 (WPP_SF_s_ea_1C0165268.c)
 *     NlCleanup @ 0x1C0221348 (NlCleanup.c)
 *     IPSecDriverDeInitialize @ 0x1C0221684 (IPSecDriverDeInitialize.c)
 *     IPSecInitAllModules @ 0x1C0223008 (IPSecInitAllModules.c)
 *     EQoSInitializeDeviceIO @ 0x1C0246D00 (EQoSInitializeDeviceIO.c)
 *     IdpMainInit @ 0x1C0246DD8 (IdpMainInit.c)
 *     KfdDriverEntry @ 0x1C0246FFC (KfdDriverEntry.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C0247140 (IPSecRegisterDeviceAndSymbolicLinkNames.c)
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
  int started; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // eax
  PDEVICE_OBJECT v15; // rax
  unsigned __int16 v16; // dx
  PDEVICE_OBJECT v17; // rcx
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
  qword_1C01F3348 = (__int64)IPSecDispatchDevCtl;
  memset(&gIPSec, 0, 0x240uLL);
  v2 = IPSecRegisterDeviceAndSymbolicLinkNames(&gIPSec, DriverObject);
  v3 = v2;
  if ( v2 || (inited = IPSecInitAllModules(dword_1C01F81C0), v3 = inited, inited) )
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
          (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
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
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)v3;
    }
    v16 = 18;
    goto LABEL_38;
  }
  v3 = WfpAleInitializeIo(DriverObject, &qword_1C01F3360, &qword_1C01F3368);
  if ( v3 < 0 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)v3;
    }
    v16 = 19;
LABEL_38:
    WPP_SF_d(*((_QWORD *)v15 + 3), v16, (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids, v3);
    return (unsigned int)v3;
  }
  v3 = IdpMainInit(DriverObject);
  if ( v3 < 0 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v16 = 20;
      goto LABEL_38;
    }
    return (unsigned int)v3;
  }
  v5 = EQoSInitializeDeviceIO(DriverObject, &DeviceObject);
  v6 = v5;
  if ( v5 < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_89;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_85;
    v18 = 21;
    v19 = v5;
LABEL_51:
    WPP_SF_d(*((_QWORD *)v17 + 3), v18, (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids, v19);
    goto LABEL_85;
  }
  v6 = TcpChimneyInit();
  if ( v6 < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_89;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_85;
    v18 = 22;
    v19 = v6;
    goto LABEL_51;
  }
  v6 = TcpTemplatesInit();
  if ( v6 < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_89;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_85;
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
    goto LABEL_85;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    IppIsServerSKU = 1;
  v6 = IppInitializeTimerManager();
  if ( v6 < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v18 = 24;
        v19 = v6;
        goto LABEL_51;
      }
LABEL_85:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Du,
          (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
          v6);
      }
    }
LABEL_89:
    NlCleanup();
    return (unsigned int)v6;
  }
  v8 = 0LL;
  v9 = &off_1C01B6128;
  IpModuleStatus = 0;
  while ( 1 )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD))v9[1])(0LL);
    if ( v6 < 0 )
      break;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
        *v9);
    }
    v8 = (unsigned int)(v8 + 1);
    v9 += 6;
    if ( (unsigned int)v8 >= 6 )
      goto LABEL_21;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
      (&off_1C01B6128)[6 * v8],
      v6);
  }
LABEL_21:
  if ( v6 < 0 )
    goto LABEL_85;
  started = IppStartInspectionModule();
  v11 = started;
  if ( started >= 0 )
  {
    v12 = IppInitializeLocalityModule();
    if ( v12 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
        v12);
    }
    v13 = IppStartBatching(0);
    if ( v13 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        return 0LL;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
          v13);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Cu, (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids);
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x19u,
      (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
      started);
  }
  return v11;
}
