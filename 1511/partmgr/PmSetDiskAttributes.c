/*
 * XREFs of PmSetDiskAttributes @ 0x1C0004280
 * Callers:
 *     PmStartDevice @ 0x1C0003F6C (PmStartDevice.c)
 *     PmOfflineDiskWorkItem @ 0x1C0007E10 (PmOfflineDiskWorkItem.c)
 *     PmValidateIds @ 0x1C0014450 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C0014680 (PmUpdateAttributes.c)
 *     PmSetInitialDiskAttributes @ 0x1C0015200 (PmSetInitialDiskAttributes.c)
 *     PmIoctlSetDiskAttributes @ 0x1C0015328 (PmIoctlSetDiskAttributes.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0002ECC (PmWakeupNotificationWorkItem.c)
 *     PmUpdateOffline @ 0x1C000449C (PmUpdateOffline.c)
 *     PmSetDeviceParameter @ 0x1C0016A68 (PmSetDeviceParameter.c)
 */

__int64 __fastcall PmSetDiskAttributes(__int64 a1, __int64 a2, int a3)
{
  NTSTATUS v3; // edi
  __int64 v4; // rax
  int v8; // ecx
  unsigned int v9; // r14d
  GUID v10; // xmm0
  __int64 v11; // rdx
  __int64 v12; // r8
  KIRQL v13; // r14
  unsigned int v15; // ebp
  __int64 v16; // rcx

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 200) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v4 )
    v4 = *(_QWORD *)(a1 + 208) - *(_QWORD *)GUID_NULL.Data4;
  if ( v4 )
  {
    v16 = *(_QWORD *)(a1 + 200) - *(_QWORD *)(a2 + 24);
    if ( !v16 )
      v16 = *(_QWORD *)(a1 + 208) - *(_QWORD *)(a2 + 32);
    if ( v16 )
      return (unsigned int)-1073741790;
  }
  v8 = *(_DWORD *)(a2 + 16) & *(_DWORD *)(a2 + 8);
  v9 = v8 | *(_DWORD *)(a1 + 184) & ~*(_DWORD *)(a2 + 16);
  if ( *(_BYTE *)(a2 + 4) )
  {
    v15 = v8 | *(_DWORD *)(a1 + 192) & ~*(_DWORD *)(a2 + 16);
    v3 = PmSetDeviceParameter(a1, a2, v15);
    if ( v3 < 0 )
      return (unsigned int)v3;
    *(_QWORD *)(a1 + 192) = v15;
  }
  *(_QWORD *)(a1 + 184) = v9;
  if ( *(_BYTE *)(a2 + 5) )
    v10 = GUID_NULL;
  else
    v10 = *(GUID *)(a2 + 24);
  *(GUID *)(a1 + 200) = v10;
  if ( (*(_BYTE *)(a2 + 16) & 4) != 0 )
  {
    if ( (v9 & 4) != 0 )
    {
      if ( !*(_BYTE *)(a1 + 172) )
      {
        v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 216), 0);
        if ( v3 < 0 )
          return (unsigned int)v3;
        v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 232), 1u);
        if ( v3 < 0 )
          return (unsigned int)v3;
        *(_BYTE *)(a1 + 172) = 1;
      }
    }
    else if ( *(_BYTE *)(a1 + 172) )
    {
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 232), 0);
      if ( v3 < 0 )
        return (unsigned int)v3;
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 216), 1u);
      if ( v3 < 0 )
        return (unsigned int)v3;
      *(_BYTE *)(a1 + 172) = 0;
    }
  }
  if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
    _InterlockedExchange((volatile __int32 *)(a1 + 168), (*(_BYTE *)(a1 + 184) & 2) == 0);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 184) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 160) |= 8u;
      LOBYTE(v11) = 1;
      *(_DWORD *)(a1 + 164) = a3;
    }
    else
    {
      *(_DWORD *)(a1 + 160) &= ~8u;
      *(_DWORD *)(a1 + 164) = 0;
      v11 = 0LL;
    }
    PmUpdateOffline(a1, v11, v12);
    PmWakeupNotificationWorkItem(a1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v13);
  return (unsigned int)v3;
}
