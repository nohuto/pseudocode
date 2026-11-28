/*
 * XREFs of EdpWriteAppLearningEvt @ 0x1C019E640
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1C019E108 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 * Callees:
 *     EdpWriteNetworkAppLearningEvtClient @ 0x1C019E940 (EdpWriteNetworkAppLearningEvtClient.c)
 */

__int64 __fastcall EdpWriteAppLearningEvt(__int64 a1, __int64 a2)
{
  ULONG v4; // esi
  NTSTATUS v5; // eax

  v4 = 0;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)a2, *(_BYTE *)(a2 + 4));
  v5 = EdpWriteNetworkAppLearningEvtClient(*(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 16));
  if ( v5 < 0 )
    v4 = RtlNtStatusToDosError(v5);
  *(_BYTE *)(a2 + 4) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)a2);
  return v4;
}
