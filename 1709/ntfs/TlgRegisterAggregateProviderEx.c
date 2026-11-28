/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1C015BEA8
 * Callers:
 *     EfsRpcInit @ 0x1C015BBE4 (EfsRpcInit.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x1C015BF90 (TraceLoggingRegisterEx.c)
 *     ComputeFlushPeriod @ 0x1C015C020 (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x1C015C0C4 (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x1C02296E4 (DestroyAggregateSession.c)
 */

TLG_STATUS __fastcall TlgRegisterAggregateProviderEx(__int64 a1, __int64 a2)
{
  __int64 TlgAggregateSession; // rax
  void *v3; // rbx
  TLG_STATUS v4; // esi
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v8; // rax

  LOBYTE(a2) = 1;
  TlgAggregateSession = CreateTlgAggregateSession(0LL, a2);
  v3 = (void *)TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C00830D0, 0LL, 0LL);
  *(_QWORD *)(TlgAggregateSession + 328) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 336) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 344) = &dword_1C00830D0;
  *(_BYTE *)(TlgAggregateSession + 373) = 0;
  *(_DWORD *)(TlgAggregateSession + 368) = ComputeFlushPeriod(TlgAggregateSession);
  v4 = TraceLoggingRegisterEx(
         (TraceLoggingHProvider)&dword_1C00830D0,
         (TLG_PENABLECALLBACK)RegisteredProviderEtwCallback,
         v3);
  if ( v4 < 0 )
  {
    DestroyAggregateSession(v3);
    return v4;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_1C0088BE0, 0LL);
    v5 = qword_1C008A5C0;
    if ( !qword_1C008A5C0 )
    {
      TraceLoggingRegisterEx(
        (TraceLoggingHProvider)&dword_1C0083230,
        (TLG_PENABLECALLBACK)TlgAggregateInternalProviderCallback,
        0LL);
      v5 = qword_1C008A5C0;
    }
    v6 = &qword_1C008A5C0;
    if ( v5 )
    {
      while ( 1 )
      {
        v8 = *v6;
        if ( *(int **)(v8 + 344) == &dword_1C00830D0 )
          break;
        v6 = (__int64 *)(v8 + 352);
        if ( !*v6 )
          goto LABEL_6;
      }
    }
    else
    {
LABEL_6:
      *v6 = (__int64)v3;
    }
    ExReleasePushLockExclusiveEx(&unk_1C0088BE0, 0LL);
    return 0;
  }
}
