/*
 * XREFs of NtfsUpdateOatVersion @ 0x1C014A104
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x1C0133BDC (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeRestartTable @ 0x1C00ABB74 (NtfsFreeRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C00ACB6C (NtfsInitializeRestartTable.c)
 */

unsigned __int16 *__fastcall NtfsUpdateOatVersion(__int64 a1, int a2)
{
  struct _ERESOURCE *v4; // rcx
  unsigned __int16 *result; // rax
  struct _ERESOURCE *Resource; // rbx

  if ( a2 )
  {
    v4 = *(struct _ERESOURCE **)(a1 + 4872);
    if ( v4 )
    {
      if ( v4 != (struct _ERESOURCE *)(a1 + 848) )
      {
        NtfsFreeRestartTable(v4);
        ExFreePoolWithTag(*(PVOID *)(a1 + 4872), 0);
      }
    }
    *(_QWORD *)(a1 + 4872) = a1 + 848;
    *(_DWORD *)(a1 + 4844) = a2;
    *(_DWORD *)(a1 + 4848) = 40;
    result = *(unsigned __int16 **)(a1 + 1056);
    *(_DWORD *)(a1 + 4852) = result[3];
  }
  else
  {
    Resource = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xE0uLL, 0x4C46744Eu);
    result = (unsigned __int16 *)NtfsInitializeRestartTable(0x2Cu, 8u, 0, 0, Resource);
    *(_DWORD *)(a1 + 4844) = 0;
    *(_DWORD *)(a1 + 4848) = 44;
    *(_DWORD *)(a1 + 4852) = HIWORD(Resource[2].SystemResourcesList.Flink->Flink);
    *(_QWORD *)(a1 + 4872) = Resource;
  }
  return result;
}
