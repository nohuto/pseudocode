/*
 * XREFs of PmSetDiskAttributes @ 0x1C00058F0
 * Callers:
 *     PmOfflineDiskWorkItem @ 0x1C000C6B0 (PmOfflineDiskWorkItem.c)
 *     PmValidateIds @ 0x1C001A9DC (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C001AC20 (PmUpdateAttributes.c)
 *     PmSetInitialDiskAttributes @ 0x1C001C534 (PmSetInitialDiskAttributes.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001C93C (PmIoctlSetDiskAttributes.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00027A4 (PmWakeupNotificationWorkItem.c)
 *     PmUpdateOffline @ 0x1C000695C (PmUpdateOffline.c)
 *     PmSetDeviceParameter @ 0x1C00204B8 (PmSetDeviceParameter.c)
 */

__int64 __fastcall PmSetDiskAttributes(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  NTSTATUS v4; // edi
  char v6; // r14
  int v9; // ebp
  int v10; // ecx
  unsigned int v11; // r15d
  unsigned int v12; // ebp
  GUID v13; // xmm0
  __int64 v14; // rdx
  __int64 v15; // r8
  KIRQL v16; // r14

  v3 = *(_DWORD *)(a1 + 504);
  v4 = 0;
  v6 = v3 & 1;
  if ( (*(_BYTE *)(a1 + 504) & 1) != 0 && (v3 & 0x2000) != 0
    || (*(_QWORD *)(a1 + 544) != *(_QWORD *)&GUID_NULL.Data1 || *(_QWORD *)(a1 + 552) != *(_QWORD *)GUID_NULL.Data4)
    && (*(_QWORD *)(a1 + 544) != *(_QWORD *)(a2 + 24) || *(_QWORD *)(a1 + 552) != *(_QWORD *)(a2 + 32)) )
  {
    return (unsigned int)-1073741790;
  }
  v9 = ~*(_DWORD *)(a2 + 16);
  v10 = *(_DWORD *)(a2 + 16) & *(_DWORD *)(a2 + 8);
  v11 = v10 | v9 & *(_DWORD *)(a1 + 528);
  if ( *(_BYTE *)(a2 + 4) )
  {
    v12 = v10 | *(_DWORD *)(a1 + 536) & v9;
    v4 = PmSetDeviceParameter(a1, a2, v12);
    if ( v4 < 0 )
      return (unsigned int)v4;
    *(_QWORD *)(a1 + 536) = v12;
  }
  *(_QWORD *)(a1 + 528) = v11;
  if ( *(_BYTE *)(a2 + 5) )
    v13 = GUID_NULL;
  else
    v13 = *(GUID *)(a2 + 24);
  *(GUID *)(a1 + 544) = v13;
  if ( (*(_BYTE *)(a2 + 16) & 8) != 0 )
    _InterlockedExchange((volatile __int32 *)(a1 + 520), (v11 & 8) != 0);
  if ( (*(_BYTE *)(a2 + 16) & 4) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 528) & 4) != 0 )
    {
      if ( !v6 || !*(_BYTE *)(a1 + 516) )
      {
        v4 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 472), 0);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v4 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 488), 1u);
        if ( v4 < 0 )
          return (unsigned int)v4;
        *(_BYTE *)(a1 + 516) = 1;
      }
    }
    else if ( !v6 || *(_BYTE *)(a1 + 516) )
    {
      v4 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 488), 0);
      if ( v4 < 0 )
        return (unsigned int)v4;
      v4 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 472), 1u);
      if ( v4 < 0 )
        return (unsigned int)v4;
      *(_BYTE *)(a1 + 516) = 0;
    }
  }
  if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
    _InterlockedExchange((volatile __int32 *)(a1 + 512), (*(_BYTE *)(a1 + 528) & 2) == 0);
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 120));
  if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 528) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 504) |= 8u;
      LOBYTE(v14) = 1;
      *(_DWORD *)(a1 + 508) = a3;
    }
    else
    {
      *(_DWORD *)(a1 + 504) &= ~8u;
      *(_DWORD *)(a1 + 508) = 0;
      v14 = 0LL;
    }
    PmUpdateOffline(a1, v14, v15);
    PmWakeupNotificationWorkItem(a1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 120), v16);
  return (unsigned int)v4;
}
