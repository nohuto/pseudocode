/*
 * XREFs of NtfsRestartChangeAttributeSize @ 0x1C00FD700
 * Callers:
 *     NtfsRestartDeleteSimpleRoot @ 0x1C00FD29C (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C00FD5E0 (NtfsRestartInsertSimpleRoot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 */

char __fastcall NtfsRestartChangeAttributeSize(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4, char a5)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  int v8; // edi
  const void *v10; // rdx
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // rax
  unsigned int v15; // ecx
  int v16; // ecx
  char result; // al
  int v18; // [rsp+28h] [rbp-20h]

  v6 = a4;
  v7 = *(unsigned int *)(a3 + 4);
  v8 = a4 - v7;
  v10 = (const void *)(a3 + v7);
  v12 = *(_DWORD *)(a2 + 24);
  v13 = a2 + v12 - (_DWORD)v10;
  if ( v13 < 0
    || (v14 = *(_QWORD *)(a1 + 64), v15 = *(_DWORD *)(a2 + 28), v15 > *(_DWORD *)(v14 + 352))
    || (v16 = v15 - v12, v16 < 0)
    || v13 >= (unsigned int)v12
    || a3 > (unsigned __int64)v10
    || v8 > v16
    || v12 <= -v8 )
  {
    if ( !a5 )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 210083, 0, v18);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x168000334A3LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 210083LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 210083LL);
    }
    return 0;
  }
  else
  {
    memmove((void *)(a3 + v6), v10, v13);
    *(_DWORD *)(a2 + 24) += v8;
    result = 1;
    *(_DWORD *)(a3 + 4) = v6;
  }
  return result;
}
