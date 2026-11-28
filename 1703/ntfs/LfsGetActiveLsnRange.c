/*
 * XREFs of LfsGetActiveLsnRange @ 0x1C020E17C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0006040 (LfsReleaseLch.c)
 *     LfsGetActiveLsnRangeInternal @ 0x1C020E208 (LfsGetActiveLsnRangeInternal.c)
 */

void __fastcall LfsGetActiveLsnRange(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  LfsGetActiveLsnRangeInternal(*(_QWORD *)(a1 + 24), a2, a3);
  LfsReleaseLch(a1);
}
