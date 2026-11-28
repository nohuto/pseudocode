/*
 * XREFs of NtfsQueryIdInfo @ 0x1C0114C00
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 * Callees:
 *     Template_ixqzr2 @ 0x1C0038E80 (Template_ixqzr2.c)
 */

int __fastcall NtfsQueryIdInfo(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // r8
  int result; // eax
  const EVENT_DESCRIPTOR *v5; // rdx

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  *a3 -= 24;
  *a2 = *(_QWORD *)(*(_QWORD *)(a1 + 176) + 432LL);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL);
  a2[1] = v3;
  result = *(_DWORD *)(a1 + 184);
  if ( result >= 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
      return result;
    v5 = (const EVENT_DESCRIPTOR *)&EFS_LEGACY_INITIATE;
    return Template_ixqzr2(
             a1,
             v5,
             v3,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 432LL),
             *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL));
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
  {
    v5 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_INITIATE;
    return Template_ixqzr2(
             a1,
             v5,
             v3,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 432LL),
             *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL));
  }
  return result;
}
