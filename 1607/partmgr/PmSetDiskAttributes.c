/*
 * XREFs of PmSetDiskAttributes @ 0x1C00042B0
 * Callers:
 *     PmStartDevice @ 0x1C0003F84 (PmStartDevice.c)
 *     PmOfflineDiskWorkItem @ 0x1C00089A0 (PmOfflineDiskWorkItem.c)
 *     PmValidateIds @ 0x1C0016968 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C0016C2C (PmUpdateAttributes.c)
 *     PmSetInitialDiskAttributes @ 0x1C001780C (PmSetInitialDiskAttributes.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001C2C8 (PmIoctlSetDiskAttributes.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0002BC8 (PmWakeupNotificationWorkItem.c)
 *     PmUpdateOffline @ 0x1C0004438 (PmUpdateOffline.c)
 *     PmSetDeviceParameter @ 0x1C001CD4C (PmSetDeviceParameter.c)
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
  _QWORD *i; // rax
  __int64 v16; // rcx
  unsigned int v17; // ebp

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 280) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v4 )
    v4 = *(_QWORD *)(a1 + 288) - *(_QWORD *)GUID_NULL.Data4;
  if ( v4 )
  {
    v16 = *(_QWORD *)(a1 + 280) - *(_QWORD *)(a2 + 24);
    if ( !v16 )
      v16 = *(_QWORD *)(a1 + 288) - *(_QWORD *)(a2 + 32);
    if ( v16 )
      return (unsigned int)-1073741790;
  }
  v8 = *(_DWORD *)(a2 + 16) & *(_DWORD *)(a2 + 8);
  v9 = v8 | *(_DWORD *)(a1 + 264) & ~*(_DWORD *)(a2 + 16);
  if ( *(_BYTE *)(a2 + 4) )
  {
    v17 = v8 | *(_DWORD *)(a1 + 272) & ~*(_DWORD *)(a2 + 16);
    v3 = PmSetDeviceParameter(a1, a2, v17);
    if ( v3 < 0 )
      return (unsigned int)v3;
    *(_QWORD *)(a1 + 272) = v17;
  }
  *(_QWORD *)(a1 + 264) = v9;
  if ( *(_BYTE *)(a2 + 5) )
    v10 = GUID_NULL;
  else
    v10 = *(GUID *)(a2 + 24);
  *(GUID *)(a1 + 280) = v10;
  if ( (*(_BYTE *)(a2 + 16) & 8) != 0 )
    _InterlockedExchange((volatile __int32 *)(a1 + 256), (v9 & 8) != 0);
  if ( (*(_BYTE *)(a2 + 16) & 4) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 264) & 4) != 0 )
    {
      if ( !*(_BYTE *)(a1 + 252) )
      {
        v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 208), 0);
        if ( v3 < 0 )
          return (unsigned int)v3;
        v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 224), 1u);
        if ( v3 < 0 )
          return (unsigned int)v3;
        *(_BYTE *)(a1 + 252) = 1;
      }
    }
    else if ( *(_BYTE *)(a1 + 252) )
    {
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 224), 0);
      if ( v3 < 0 )
        return (unsigned int)v3;
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 208), 1u);
      if ( v3 < 0 )
        return (unsigned int)v3;
      *(_BYTE *)(a1 + 252) = 0;
    }
  }
  if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
    _InterlockedExchange((volatile __int32 *)(a1 + 248), (*(_BYTE *)(a1 + 264) & 2) == 0);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 264) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 240) |= 8u;
      LOBYTE(v11) = 1;
      *(_DWORD *)(a1 + 244) = a3;
      PmUpdateOffline(a1, v11, v12);
    }
    else
    {
      *(_DWORD *)(a1 + 240) &= ~8u;
      *(_DWORD *)(a1 + 244) = 0;
      for ( i = *(_QWORD **)(a1 + 632); i != (_QWORD *)(a1 + 632); i = (_QWORD *)*i )
        *((_DWORD *)i - 10) &= ~0x40u;
    }
    PmWakeupNotificationWorkItem(a1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v13);
  return (unsigned int)v3;
}
