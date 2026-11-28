/*
 * XREFs of TcpFindReceiveProcessorTcb @ 0x1C0126EFC
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpFindReceiveProcessorTcb(__int64 a1, KIRQL a2, __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v8; // rax
  unsigned int v9; // ebp

  v7 = -1073741637;
  if ( a4 < 8 )
  {
    v7 = -1073741306;
LABEL_5:
    KeReleaseSpinLock((PKSPIN_LOCK)a1, a2);
    return (unsigned int)v7;
  }
  v8 = *(_QWORD *)(a1 + 656);
  if ( !v8 )
  {
    v7 = -1073741634;
    goto LABEL_5;
  }
  v9 = *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
  KeReleaseSpinLock((PKSPIN_LOCK)a1, a2);
  if ( ExAcquireRundownProtectionCacheAware(OlmRssHashRundown)
    && (v7 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64))TcpRssHash + 3))(*(unsigned int *)(a1 + 56), v9, a3),
        ExReleaseRundownProtectionCacheAware(OlmRssHashRundown),
        v7 >= 0) )
  {
    *a5 = 8LL;
  }
  else
  {
    *a5 = 0LL;
  }
  return (unsigned int)v7;
}
