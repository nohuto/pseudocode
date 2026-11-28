/*
 * XREFs of USBPORT_CreateRootHubPdo @ 0x1C001AF1C
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C000DBA4 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0004104 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C000A938 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000E280 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C001A064 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C001B410 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x1C001B538 (USBPORT_InitRootHubDeviceHandle.c)
 *     USBPORT_ComputeRootHubDeviceCaps @ 0x1C001B640 (USBPORT_ComputeRootHubDeviceCaps.c)
 *     USBPORT_Core_InitIoRequestCount @ 0x1C001B848 (USBPORT_Core_InitIoRequestCount.c)
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_CreateRootHubPdo(__int64 a1, PDEVICE_OBJECT *a2)
{
  ULONG_PTR v2; // r14
  PDEVICE_OBJECT *v3; // r12
  unsigned int v5; // ebx
  void *v6; // r15
  __int64 v7; // rcx
  NTSTATUS RootHubPdoName; // edi
  PDEVICE_OBJECT v9; // rax
  __int64 v10; // rdx
  __int64 DeviceExtension; // rbx
  __int64 v12; // rcx
  struct _KEVENT *v13; // rax
  _WORD *v14; // rdi
  unsigned int v15; // r12d
  char v16; // r9
  unsigned int v17; // r8d
  _WORD *PoolWithTag; // rax
  _WORD *v19; // r15
  __int64 v20; // rdx
  signed __int32 v21; // eax
  __int64 v22; // rcx
  __int16 v23; // ax
  _WORD *v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rdx
  signed __int32 v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  _WORD *v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rcx
  _WORD *v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // r8d
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v40; // rdx
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-29h] BYREF
  _WORD *v42; // [rsp+48h] [rbp-21h]
  unsigned int v43; // [rsp+50h] [rbp-19h]
  PDEVICE_OBJECT *v44; // [rsp+58h] [rbp-11h]
  _UNICODE_STRING DeviceName; // [rsp+60h] [rbp-9h] BYREF
  __int64 v46; // [rsp+70h] [rbp+7h] BYREF
  __int64 v47; // [rsp+78h] [rbp+Fh]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  v44 = a2;
  DeviceObject = 0LL;
  v5 = 0;
  v6 = 0LL;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  while ( 1 )
  {
    DeviceObject = 0LL;
    RootHubPdoName = USBPORT_MakeRootHubPdoName(v7, &DeviceName, v5);
    if ( RootHubPdoName < 0 )
      break;
    ++v5;
    RootHubPdoName = IoCreateDevice(
                       **(PDRIVER_OBJECT **)(v2 + 1096),
                       0x1C00u,
                       &DeviceName,
                       0x2Au,
                       0x100u,
                       0,
                       &DeviceObject);
    RtlFreeUnicodeString(&DeviceName);
    if ( RootHubPdoName != -1073741771 )
    {
      if ( RootHubPdoName < 0 )
        return (unsigned int)RootHubPdoName;
      v9 = DeviceObject;
      *v3 = DeviceObject;
      v10 = *(_QWORD *)(a1 + 64);
      DeviceExtension = (__int64)v9->DeviceExtension;
      if ( *(_QWORD *)(v10 + 40) )
      {
        v12 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v12 = 1329877106;
        *(_QWORD *)(v12 + 8) = DeviceObject;
        *(_QWORD *)(v12 + 16) = DeviceExtension;
        *(_QWORD *)(v12 + 24) = 0LL;
      }
      *(_DWORD *)DeviceExtension = 1329877074;
      *(_QWORD *)(DeviceExtension + 16) = a1;
      USBPORT_Core_InitIoRequestCount(DeviceObject);
      USBPORT_Core_IncIoRequestCount((__int64)DeviceObject, DeviceExtension + 688, DeviceExtension, 1919109202, 0);
      USBPORT_ComputeRootHubDeviceCaps(a1, DeviceObject);
      *(_DWORD *)(DeviceExtension + 64) = 0;
      v13 = USBPORT_AllocDeviceHandle(a1);
      *(_QWORD *)(DeviceExtension + 1024) = v13;
      if ( v13 )
      {
        *(_BYTE *)(DeviceExtension + 1040) = 0;
        v46 = 0LL;
        v47 = 0LL;
        (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(v2 + 1096) + 304LL))(*(_QWORD *)(v2 + 1088), &v46);
        v14 = 0LL;
        v15 = ((unsigned int)v46 >> 3) + 1;
        v42 = 0LL;
        v16 = 2 * v15 + 7;
        v17 = 2 * v15 + 50;
        v43 = v17;
        if ( 2 * v15 != -50 )
        {
          PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, v17, 0x70627375u);
          v19 = PoolWithTag;
          if ( PoolWithTag )
          {
            memset(PoolWithTag, 0, 2 * v15 + 50);
            v14 = v19;
            v42 = v19;
          }
          v17 = v43;
          v16 = 2 * v15 + 7;
        }
        v6 = v14;
        if ( v14 )
        {
          v20 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v20 + 40) )
          {
            v21 = _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 24), 0xFFFFFFFF);
            v14 = v42;
            v22 = *(_QWORD *)(v20 + 40) + 32LL * ((unsigned int)(v21 - 1) & *(_DWORD *)(v20 + 32));
            *(_QWORD *)(v22 + 16) = v17;
            *(_QWORD *)(v22 + 24) = v15;
            *(_DWORD *)v22 = 1396992114;
            *(_QWORD *)(v22 + 8) = v14;
          }
          *(_QWORD *)(DeviceExtension + 1080) = v14;
          *(_QWORD *)(DeviceExtension + 1048) = v14;
          *(_OWORD *)v14 = RH_DeviceDescriptor;
          v14[8] = word_1C0048528;
          if ( (*(_DWORD *)(v2 + 1320) & 0x10) != 0 )
          {
            *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 2LL) = 512;
            *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1048) + 7LL) = 64;
          }
          v23 = *(_WORD *)(v2 + 1364);
          v24 = v14 + 9;
          v25 = *(_QWORD *)(DeviceExtension + 1048);
          v42 = v24;
          *(_WORD *)(v25 + 8) = v23;
          *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 10LL) = *(_WORD *)(v2 + 1366);
          *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 12LL) = *(unsigned __int8 *)(v2 + 1368);
          *(_QWORD *)(DeviceExtension + 1056) = v24;
          v26 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v26 + 40) )
          {
            v27 = _InterlockedDecrement((volatile signed __int32 *)(v26 + 24));
            v24 = v42;
            v28 = *(_QWORD *)(v26 + 40) + 32LL * ((unsigned int)v27 & *(_DWORD *)(v26 + 32));
            *(_DWORD *)v28 = 1396926578;
            *(_QWORD *)(v28 + 8) = v24;
            *(_QWORD *)(v28 + 16) = 0LL;
            *(_QWORD *)(v28 + 24) = 0LL;
          }
          v29 = *(_QWORD *)(DeviceExtension + 1056);
          *(_OWORD *)v29 = RH_ConfigurationDescriptor;
          *(_QWORD *)(v29 + 16) = 0x8038105070000LL;
          *(_BYTE *)(v29 + 24) = 10;
          *(_WORD *)(*(_QWORD *)(DeviceExtension + 1056) + 22LL) = ((unsigned int)v46 >> 3) + 1;
          if ( *(_BYTE *)(v2 + 5777) )
            *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1056) + 16LL) = 1;
          v30 = (_WORD *)((char *)v24 + 25);
          *(_QWORD *)(DeviceExtension + 1064) = v30;
          v31 = *(_QWORD *)(a1 + 64);
          v42 = v30;
          if ( *(_QWORD *)(v31 + 40) )
          {
            v32 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32);
            v33 = v42;
            v34 = *(_QWORD *)(v31 + 40) + 32 * v32;
            *(_DWORD *)v34 = 1397254258;
            *(_QWORD *)(v34 + 8) = v33;
            *(_QWORD *)(v34 + 16) = 0LL;
            *(_QWORD *)(v34 + 24) = 0LL;
          }
          v35 = 0;
          v36 = *(_QWORD *)(DeviceExtension + 1064);
          *(_DWORD *)v36 = RH_HubDescriptor;
          *(_WORD *)(v36 + 4) = 0;
          *(_BYTE *)(v36 + 6) = 0;
          **(_BYTE **)(DeviceExtension + 1064) = v16;
          *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 2LL) = v46;
          *(_WORD *)(*(_QWORD *)(DeviceExtension + 1064) + 3LL) = WORD2(v46);
          *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 5LL) = v47;
          *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 6LL) = BYTE4(v47);
          if ( v15 )
          {
            v37 = 0LL;
            do
            {
              v38 = v15 + v35++;
              *(_BYTE *)(v37 + *(_QWORD *)(DeviceExtension + 1064) + 7) = 0;
              ++v37;
              *(_BYTE *)(v38 + *(_QWORD *)(DeviceExtension + 1064) + 7) = -1;
            }
            while ( v35 < v15 );
          }
          RootHubPdoName = USBPORT_InitRootHubDeviceHandle(
                             a1,
                             *(_QWORD *)(DeviceExtension + 1048),
                             *(_QWORD *)(DeviceExtension + 1024));
          if ( RootHubPdoName >= 0 )
          {
            USBPORT_SetDeviceHandleState(a1, *(_QWORD *)(DeviceExtension + 1024), 4, 13);
            DeviceObject->StackSize = *(_BYTE *)(a1 + 76);
            *(_BYTE *)(DeviceExtension + 1116) = 0;
            KeInitializeSemaphore((PRKSEMAPHORE)(DeviceExtension + 1120), 1, 1);
            RootHubPdoName = 0;
            *(_QWORD *)(DeviceExtension + 100) = -1LL;
            *(_QWORD *)(DeviceExtension + 108) = -1LL;
            *(_QWORD *)(DeviceExtension + 76) = -1LL;
            *(_QWORD *)(DeviceExtension + 84) = -1LL;
            DeviceObject->Flags |= 0x2000u;
            DeviceObject->Flags &= ~0x80u;
            return (unsigned int)RootHubPdoName;
          }
        }
        else
        {
          RootHubPdoName = -1073741670;
        }
        v3 = v44;
      }
      else
      {
        RootHubPdoName = -1073741670;
      }
      v40 = *(_QWORD *)(DeviceExtension + 1024);
      if ( v40 )
      {
        USBPORT_DeleteDeviceHandle(a1, v40, 0xCu);
        *(_QWORD *)(DeviceExtension + 1024) = 0LL;
      }
      if ( v6 )
        ExFreePoolWithTag(v6, 0x70627375u);
      if ( DeviceObject )
        IoDeleteDevice(DeviceObject);
      *v3 = 0LL;
      return (unsigned int)RootHubPdoName;
    }
  }
  return (unsigned int)RootHubPdoName;
}
