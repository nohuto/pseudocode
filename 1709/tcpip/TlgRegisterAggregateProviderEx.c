/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1C0217C8C
 * Callers:
 *     TlgRegisterAggregateProvider @ 0x1C0217C78 (TlgRegisterAggregateProvider.c)
 *     EfsRpcInit @ 0x1C0218428 (EfsRpcInit.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x1C0217D84 (TraceLoggingRegisterEx.c)
 *     ComputeFlushPeriod @ 0x1C0217E14 (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x1C0217EB8 (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x1C0222A88 (DestroyAggregateSession.c)
 */

TLG_STATUS __fastcall TlgRegisterAggregateProviderEx(TraceLoggingHProvider hProvider, __int64 a2)
{
  __int64 TlgAggregateSession; // rax
  void *v4; // rbx
  TLG_STATUS v5; // esi
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rax

  LOBYTE(a2) = 1;
  TlgAggregateSession = CreateTlgAggregateSession(0LL, a2);
  v4 = (void *)TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx(hProvider, 0LL, 0LL);
  *(_QWORD *)(TlgAggregateSession + 328) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 336) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 344) = hProvider;
  *(_BYTE *)(TlgAggregateSession + 373) = 0;
  *(_DWORD *)(TlgAggregateSession + 368) = ComputeFlushPeriod(TlgAggregateSession);
  v5 = TraceLoggingRegisterEx(hProvider, RegisteredProviderEtwCallback, v4);
  if ( v5 < 0 )
  {
    DestroyAggregateSession(v4);
    return v5;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_1C01F7C70, 0LL);
    v6 = qword_1C01F8A08;
    if ( !qword_1C01F8A08 )
    {
      TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C01F13B0, TlgAggregateInternalProviderCallback, 0LL);
      v6 = qword_1C01F8A08;
    }
    v7 = &qword_1C01F8A08;
    if ( v6 )
    {
      while ( 1 )
      {
        v8 = *v7;
        if ( *(TraceLoggingHProvider *)(v8 + 344) == hProvider )
          break;
        v7 = (__int64 *)(v8 + 352);
        if ( !*v7 )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      *v7 = (__int64)v4;
    }
    ExReleasePushLockExclusiveEx(&unk_1C01F7C70, 0LL);
    return 0;
  }
}
