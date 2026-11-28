/*
 * XREFs of NtfsFixupQuota @ 0x1C01B016C
 * Callers:
 *     NtfsConditionallyFixupQuota @ 0x1C0005768 (NtfsConditionallyFixupQuota.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2720 (NtfsOpenSubdirectory.c)
 *     NtfsFillStandardInfo @ 0x1C00EA7D0 (NtfsFillStandardInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsFillStandardLinkInfo @ 0x1C01005BC (NtfsFillStandardLinkInfo.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     NtfsCalculateQuotaAdjustment @ 0x1C01AEC28 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01B0908 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsFixupQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( !*(_DWORD *)(a2 + 240) || *(_QWORD *)(a2 + 200) )
  {
LABEL_8:
    if ( *(_QWORD *)(a2 + 200) && (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 4LL) & 0x2000000) == 0 )
    {
      NtfsCalculateQuotaAdjustment(a1, a2, &v4);
      if ( v4 )
        NtfsUpdateFileQuota(a1, a2, 0);
    }
    return;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 280) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 280) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 280) + 288LL) + 168LL) != a2 )
  {
    *(_QWORD *)(a2 + 200) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 88), *(unsigned int *)(a2 + 240));
    goto LABEL_8;
  }
}
