/*
 * XREFs of IpNlpFeatureFallbackCheck @ 0x1C0179500
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     IppLocalityDereferenceGlobal @ 0x1C000EDCC (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C000F4FC (IppGetNetworkTableEntry.c)
 *     FallbackCreate @ 0x1C00B883C (FallbackCreate.c)
 *     McTemplateK0qqqq @ 0x1C0139584 (McTemplateK0qqqq.c)
 *     McTemplateK0q @ 0x1C013B110 (McTemplateK0q.c)
 *     FallbackCheck @ 0x1C018608C (FallbackCheck.c)
 */

char __fastcall IpNlpFeatureFallbackCheck(_DWORD **a1, int a2)
{
  char v2; // bl
  __int64 v3; // rdi
  int v4; // edx
  KIRQL v5; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rdi
  __int128 v9; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)*a1 + 1);
  if ( a2 )
    return 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 40) + 20LL) == 24 || *a1[28] == 1634496585 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x1000000) != 0 )
      McTemplateK0q(&MICROSOFT_TCPIP_PROVIDER_Context, &FEATURE_FALLBACK_LOOPBACK, &MICROSOFT_TCPIP_PROVIDER, 0);
    return 0;
  }
  v4 = *(_DWORD *)(v3 + 412);
  if ( v4 != 2 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x1000000) != 0 )
      McTemplateK0qqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &FEATURE_FALLBACK_NCSI_NO_CONNECTIVITY,
        &MICROSOFT_TCPIP_PROVIDER,
        **(_DWORD **)v3,
        *(_DWORD *)(v3 + 8),
        0,
        v4);
    return 0;
  }
  if ( !RoReferenceEx(&dword_1C01F71D0) )
    return 0;
  v5 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v9 = *(_OWORD *)(v3 + 896);
  NetworkTableEntry = IppGetNetworkTableEntry(&v9);
  v7 = NetworkTableEntry;
  if ( NetworkTableEntry )
  {
    if ( !NetworkTableEntry[3].Linkage.Blink )
      NetworkTableEntry[3].Linkage.Blink = (_LIST_ENTRY *)FallbackCreate(0);
    if ( v7[3].Linkage.Blink )
      v2 = FallbackCheck();
  }
  KeReleaseSpinLock(&SpinLock, v5);
  IppLocalityDereferenceGlobal();
  return v2;
}
