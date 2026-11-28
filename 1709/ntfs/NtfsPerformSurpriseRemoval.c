/*
 * XREFs of NtfsPerformSurpriseRemoval @ 0x1C01DC4E4
 * Callers:
 *     NtfsCommonPnp @ 0x1C014BDB4 (NtfsCommonPnp.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C002DA48 (McTemplateK0phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C01330CC (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0136CC0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C01F46B4 (NtfsTelemetrySurpriseRemoveEvent.c)
 */

void __fastcall NtfsPerformSurpriseRemoval(__int64 a1, __int64 a2)
{
  int v4; // r12d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int16 v7; // di
  __int64 v8; // r15
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // di
  __int128 *ActivityIdThread; // rax
  __int128 v12; // xmm0
  PVOID v13; // r14
  __int64 v14; // [rsp+20h] [rbp-59h]
  _BYTE v15[8]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 v16; // [rsp+68h] [rbp-11h] BYREF
  PVOID P; // [rsp+70h] [rbp-9h]
  const GUID *v18; // [rsp+78h] [rbp-1h]
  __int128 v19; // [rsp+80h] [rbp+7h] BYREF

  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetrySurpriseRemoveEvent(a2);
  v4 = *(_DWORD *)(a2 + 268);
  NtfsFlushVolume((_DWORD *)a1, a2, v4 != 0 ? 6 : 14);
  if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 240);
    v7 = 0;
    v15[0] = 0;
    v8 = 0LL;
    if ( v6 )
    {
      v9 = *(_WORD *)(v6 + 6);
      if ( v9 > 0x40u || (v9 & 1) != 0 )
        v10 = 0;
      else
        v10 = *(_WORD *)(v6 + 6);
      v7 = v10 >> 1;
      v8 = v6 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v6, v5)) != 0LL )
    {
      v12 = *ActivityIdThread;
      v18 = (const GUID *)&v19;
      v19 = v12;
    }
    else
    {
      v18 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&v16, v15);
    v13 = P;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LOWORD(v14) = *(_WORD *)(a2 + 7856) >> 1;
      McTemplateK0phzr1jhzr4hzr6(
        v16 >> 1,
        &SURPRISE_REMOVE_WITH_DAX_MAPPING,
        v18,
        a2,
        v14,
        *(_QWORD *)(a2 + 7864),
        a2 + 7792,
        v16 >> 1,
        P,
        v7,
        v8);
    }
    if ( v15[0] )
      ExFreePoolWithTag(v13, 0);
  }
  if ( !v4 )
    NtfsPerformDismountOnVcb(a1, a2, 1, 0, 0LL);
}
