/*
 * XREFs of NtfsUpdateOatVersion @ 0x1C01550E4
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C012FF2C (InitializeRestartState.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeRestartTable @ 0x1C00FCF70 (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C0133940 (NtfsFreeRestartTable.c)
 */

__int64 __fastcall NtfsUpdateOatVersion(__int64 a1, int a2)
{
  struct _ERESOURCE *v4; // rcx
  __int64 result; // rax
  struct _ERESOURCE *Resource; // rbx

  if ( a2 )
  {
    v4 = *(struct _ERESOURCE **)(a1 + 4920);
    if ( v4 )
    {
      if ( v4 != (struct _ERESOURCE *)(a1 + 896) )
      {
        NtfsFreeRestartTable(v4);
        ExFreePoolWithTag(*(PVOID *)(a1 + 4920), 0);
      }
    }
    *(_QWORD *)(a1 + 4920) = a1 + 896;
    *(_DWORD *)(a1 + 4892) = a2;
    *(_DWORD *)(a1 + 4896) = 40;
    result = *(_QWORD *)(a1 + 1104);
    *(_DWORD *)(a1 + 4900) = *(unsigned __int16 *)(result + 6);
  }
  else
  {
    Resource = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xE0uLL, 0x4C46744Eu);
    result = NtfsInitializeRestartTable(0x2Cu, 8u, 0, 0, Resource);
    *(_DWORD *)(a1 + 4892) = 0;
    *(_DWORD *)(a1 + 4896) = 44;
    *(_DWORD *)(a1 + 4900) = HIWORD(Resource[2].SystemResourcesList.Flink->Flink);
    *(_QWORD *)(a1 + 4920) = Resource;
  }
  return result;
}
