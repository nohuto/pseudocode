/*
 * XREFs of IpNlpFeatureFallbackUpdate @ 0x1C016DE40
 * Callers:
 *     <none>
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x1C007806C (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C007808C (IppGetNetworkTableEntry.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     FallbackUpdate @ 0x1C017A674 (FallbackUpdate.c)
 */

void __fastcall IpNlpFeatureFallbackUpdate(__int64 a1, int a2, unsigned int a3)
{
  __int64 v4; // r8
  __int64 v5; // rbx
  KIRQL v6; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rbx
  _LIST_ENTRY *Flink; // rcx
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 && RoReferenceEx(&dword_1C01E5060) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)v4 + 8LL);
    v6 = KeAcquireSpinLockRaiseToDpc(&qword_1C01E50B8);
    v10 = *(_OWORD *)(v5 + 896);
    NetworkTableEntry = IppGetNetworkTableEntry(&v10);
    v8 = NetworkTableEntry;
    if ( NetworkTableEntry )
    {
      Flink = NetworkTableEntry[4].Linkage.Flink;
      if ( Flink )
      {
        FallbackUpdate(Flink, a3);
        BYTE4(v8[1].Signature) = 1;
      }
    }
    KeReleaseSpinLock(&qword_1C01E50B8, v6);
    IppLocalityDereferenceGlobal();
  }
}
