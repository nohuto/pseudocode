/*
 * XREFs of TxfSetupTransactionContextForCreate @ 0x1C00EE920
 * Callers:
 *     NtfsAccessCheck @ 0x1C00CAA30 (NtfsAccessCheck.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0169E24 (TxfReferenceTransactionForCreate.c)
 */

void __fastcall TxfSetupTransactionContextForCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  int v6; // ebx
  char v7; // r14
  void *v9; // rcx
  __int64 v10; // rdx

  v4 = *(_QWORD *)(a4 + 288);
  v6 = a4;
  v7 = a3;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 132), 4, 4) != 2 )
  {
    v9 = *(void **)(a2 + 200);
    if ( v9 )
    {
      v10 = *(_QWORD *)(a4 + 88);
      if ( (*(_DWORD *)(v10 + 4) & 0x2000000) == 0 )
      {
        if ( (*(_DWORD *)(v10 + 24) & 0x100000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2624180LL);
          NtfsRaiseStatusInternal(a1, -1073741637, v6 + 8, v6, 2624180LL);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2624184LL);
        NtfsRaiseStatusInternal(a1, -1072103419, v6 + 8, v6, 2624184LL);
      }
      ObDereferenceObjectDeferDelete(v9);
      *(_QWORD *)(a2 + 200) = 0LL;
    }
  }
  if ( *(_QWORD *)(a2 + 200) )
  {
    LOBYTE(a3) = v7;
    TxfReferenceTransactionForCreate(a1, v4, a3, a2);
  }
}
