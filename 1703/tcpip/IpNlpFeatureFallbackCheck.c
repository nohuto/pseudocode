/*
 * XREFs of IpNlpFeatureFallbackCheck @ 0x1C0077FC0
 * Callers:
 *     <none>
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x1C007806C (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C007808C (IppGetNetworkTableEntry.c)
 *     FallbackCheck @ 0x1C00780D0 (FallbackCheck.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     FallbackCreate @ 0x1C00A9938 (FallbackCreate.c)
 */

char __fastcall IpNlpFeatureFallbackCheck(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 v3; // rbx
  KIRQL v4; // di
  __int64 NetworkTableEntry; // rax
  __int64 v6; // rbx
  KSPIN_LOCK *v7; // rcx
  char v8; // bl
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
    return 0;
  if ( !(unsigned __int8)RoReferenceEx(&dword_1C01E5060) )
    return 1;
  v3 = *(_QWORD *)(*(_QWORD *)v2 + 8LL);
  v4 = KeAcquireSpinLockRaiseToDpc(&qword_1C01E50B8);
  v10 = *(_OWORD *)(v3 + 896);
  NetworkTableEntry = IppGetNetworkTableEntry(&v10);
  v6 = NetworkTableEntry;
  if ( !NetworkTableEntry )
    goto LABEL_9;
  if ( !*(_QWORD *)(NetworkTableEntry + 96) )
    *(_QWORD *)(NetworkTableEntry + 96) = FallbackCreate(0LL);
  v7 = *(KSPIN_LOCK **)(v6 + 96);
  if ( v7 )
    v8 = FallbackCheck(v7);
  else
LABEL_9:
    v8 = 1;
  KeReleaseSpinLock(&qword_1C01E50B8, v4);
  IppLocalityDereferenceGlobal();
  return v8;
}
