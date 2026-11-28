/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1C013DE84
 * Callers:
 *     EfsRpcInit @ 0x1C013DBD4 (EfsRpcInit.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x1C013DF60 (TraceLoggingRegisterEx.c)
 *     ComputeFlushPeriod @ 0x1C013DFF0 (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x1C013E094 (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x1C0219820 (DestroyAggregateSession.c)
 */

TLG_STATUS __fastcall TlgRegisterAggregateProviderEx(__int64 a1)
{
  __int64 TlgAggregateSession; // rax
  void *v2; // rbx
  TLG_STATUS v3; // esi
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v7; // rax

  LOBYTE(a1) = 1;
  TlgAggregateSession = CreateTlgAggregateSession(a1);
  v2 = (void *)TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C007E060, 0LL, 0LL);
  *(_QWORD *)(TlgAggregateSession + 384) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 392) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 400) = &dword_1C007E060;
  *(_DWORD *)(TlgAggregateSession + 424) = ComputeFlushPeriod(TlgAggregateSession);
  v3 = TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C007E060, RegisteredProviderEtwCallback, v2);
  if ( v3 < 0 )
  {
    DestroyAggregateSession(v2);
    return v3;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_1C0083B90, 0LL);
    v4 = qword_1C0085780;
    if ( !qword_1C0085780 )
    {
      TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C007E200, TlgAggregateInternalProviderCallback, 0LL);
      v4 = qword_1C0085780;
    }
    v5 = &qword_1C0085780;
    if ( v4 )
    {
      while ( 1 )
      {
        v7 = *v5;
        if ( *(int **)(v7 + 400) == &dword_1C007E060 )
          break;
        v5 = (__int64 *)(v7 + 408);
        if ( !*v5 )
          goto LABEL_6;
      }
    }
    else
    {
LABEL_6:
      *v5 = (__int64)v2;
    }
    ExReleasePushLockExclusiveEx(&unk_1C0083B90, 0LL);
    return 0;
  }
}
