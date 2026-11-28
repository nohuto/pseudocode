/*
 * XREFs of PmIoctlCreateSpacesMetadata @ 0x1C002161C
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B10 (PmFilterDeviceControl.c)
 * Callees:
 *     PmCreateSpacesMetadata @ 0x1C00213FC (PmCreateSpacesMetadata.c)
 */

__int64 __fastcall PmIoctlCreateSpacesMetadata(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  struct _DISK_SPACES_METADATA *v3; // rbx
  unsigned int SpacesMetadata; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x260u )
  {
    return (unsigned int)-1073741820;
  }
  else
  {
    v3 = *(struct _DISK_SPACES_METADATA **)(a2 + 24);
    KeWaitForSingleObject((PVOID)(v2 + 64), Executive, 0, 0, 0LL);
    SpacesMetadata = PmCreateSpacesMetadata((struct _DEVICE_EXTENSION *)v2, v3);
    KeReleaseMutex((PRKMUTEX)(v2 + 64), 0);
  }
  return SpacesMetadata;
}
