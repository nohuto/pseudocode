/*
 * XREFs of PciAssignSlotResources @ 0x1C004CBD0
 * Callers:
 *     <none>
 * Callees:
 *     PciProgramInterruptResource @ 0x1C00029E0 (PciProgramInterruptResource.c)
 *     PciUpdateHardware @ 0x1C0002E90 (PciUpdateHardware.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0008DE0 (memcmp.c)
 *     PciFindDeviceByLocation @ 0x1C0017934 (PciFindDeviceByLocation.c)
 *     PciProcessStartResources @ 0x1C002EFC0 (PciProcessStartResources.c)
 *     PciBuildRequirementsList @ 0x1C0032380 (PciBuildRequirementsList.c)
 *     PciCacheLegacyDeviceRouting @ 0x1C004BBB0 (PciCacheLegacyDeviceRouting.c)
 */

__int64 __fastcall PciAssignSlotResources(
        _UNICODE_STRING *a1,
        _UNICODE_STRING *a2,
        struct _DRIVER_OBJECT *a3,
        _DEVICE_OBJECT *a4,
        int a5,
        int a6,
        int a7,
        PCM_RESOURCE_LIST *a8)
{
  PIO_RESOURCE_REQUIREMENTS_LIST v9; // rsi
  __int64 DeviceByLocation; // rax
  __int64 v12; // rbx
  unsigned int v13; // r9d
  int started; // edi
  int v15; // eax
  _OWORD *v16; // rdi
  char *v17; // rax
  __int64 v18; // rcx
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  PCM_RESOURCE_LIST v26; // rdx
  __int64 v27; // r10
  unsigned int v28; // r9d
  unsigned int Count; // ebx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *PartialDescriptors; // r8
  __int64 v31; // rcx
  PCM_RESOURCE_LIST AllocatedResources; // [rsp+50h] [rbp-B0h] BYREF
  PIO_RESOURCE_REQUIREMENTS_LIST RequestedResources; // [rsp+58h] [rbp-A8h] BYREF
  PUNICODE_STRING DriverClassName; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  PDRIVER_OBJECT DriverObject; // [rsp+70h] [rbp-90h]
  PUNICODE_STRING RegistryPath; // [rsp+78h] [rbp-88h]
  _BYTE v38[10]; // [rsp+80h] [rbp-80h] BYREF
  char v39; // [rsp+8Ah] [rbp-76h]
  char v40; // [rsp+8Bh] [rbp-75h]
  char v41; // [rsp+BCh] [rbp-44h]
  char v42; // [rsp+BDh] [rbp-43h]
  char Buf2[272]; // [rsp+D0h] [rbp-30h] BYREF

  v9 = 0LL;
  DriverObject = a3;
  *a8 = 0LL;
  DriverClassName = a2;
  RegistryPath = a1;
  RequestedResources = 0LL;
  AllocatedResources = 0LL;
  if ( a5 != 5 )
    return 3221225485LL;
  DeviceByLocation = PciFindDeviceByLocation(a6, a7, 0);
  v12 = DeviceByLocation;
  if ( !DeviceByLocation )
    return 3221225664LL;
  if ( *(_DWORD *)(DeviceByLocation + 4) )
    return 3221225562LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  v13 = 64;
  if ( *(_BYTE *)(v12 + 44) == 2 )
    v13 = 72;
  PciReadDeviceConfig(v12, v38, 0, v13);
  started = PciCacheLegacyDeviceRouting(
              (__int64)a4,
              a6,
              a7,
              v41,
              v42,
              v40,
              v39,
              *(_QWORD *)(*(_QWORD *)(v12 + 80) + 232LL),
              v12,
              &v35);
  if ( started >= 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v12 + 1432), 0x10uLL);
    v15 = PciBuildRequirementsList(v12, &RequestedResources);
    v9 = RequestedResources;
    started = v15;
    if ( v15 < 0 )
      goto LABEL_29;
    started = IoAssignResources(
                RegistryPath,
                DriverClassName,
                DriverObject,
                a4,
                RequestedResources,
                &AllocatedResources);
    if ( started < 0 )
      goto LABEL_29;
    started = PciProcessStartResources(v12, AllocatedResources, (__int64)AllocatedResources, Buf2, (void *)(v12 + 840));
    if ( started < 0 )
      goto LABEL_29;
    v16 = (_OWORD *)(v12 + 160);
    if ( memcmp((const void *)(v12 + 160), Buf2, 0x104uLL) )
    {
      v17 = Buf2;
      v18 = 2LL;
      do
      {
        v19 = *((_OWORD *)v17 + 1);
        *v16 = *(_OWORD *)v17;
        v20 = *((_OWORD *)v17 + 2);
        v16[1] = v19;
        v21 = *((_OWORD *)v17 + 3);
        v16[2] = v20;
        v22 = *((_OWORD *)v17 + 4);
        v16[3] = v21;
        v23 = *((_OWORD *)v17 + 5);
        v16[4] = v22;
        v24 = *((_OWORD *)v17 + 6);
        v16[5] = v23;
        v25 = *((_OWORD *)v17 + 7);
        v17 += 128;
        v16[6] = v24;
        v16 += 8;
        *(v16 - 1) = v25;
        --v18;
      }
      while ( v18 );
      *(_DWORD *)v16 = *(_DWORD *)v17;
    }
    started = PciUpdateHardware(v12, 0);
    if ( started < 0 || (started = PciProgramInterruptResource(v12), started < 0) )
    {
LABEL_29:
      PciCacheLegacyDeviceRouting(v35, a6, a7, v41, v42, v40, v39, *(_QWORD *)(*(_QWORD *)(v12 + 80) + 232LL), v12, 0LL);
    }
    else
    {
      v26 = AllocatedResources;
      v27 = 0LL;
      v28 = 0;
      Count = AllocatedResources->List[0].PartialResourceList.Count;
      if ( Count )
      {
        PartialDescriptors = AllocatedResources->List[0].PartialResourceList.PartialDescriptors;
        do
        {
          if ( PartialDescriptors->Type == 0x81 )
          {
            --v26->List[0].PartialResourceList.Count;
          }
          else
          {
            if ( (unsigned int)v27 < v28 )
            {
              v31 = v27;
              *(_OWORD *)&v26->List[0].PartialResourceList.PartialDescriptors[v31].Type = *(_OWORD *)&PartialDescriptors->Type;
              *((_DWORD *)&v26->List[0].PartialResourceList.PartialDescriptors[v31].u.Memory48 + 3) = *((_DWORD *)&PartialDescriptors->u.Memory48 + 3);
            }
            v27 = (unsigned int)(v27 + 1);
          }
          ++v28;
          ++PartialDescriptors;
        }
        while ( v28 < Count );
        v26 = AllocatedResources;
      }
      AllocatedResources = 0LL;
      started = 0;
      *a8 = v26;
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  if ( v9 )
    ExFreePoolWithTag(v9, 0x42696350u);
  if ( AllocatedResources )
    ExFreePoolWithTag(AllocatedResources, 0);
  return (unsigned int)started;
}
