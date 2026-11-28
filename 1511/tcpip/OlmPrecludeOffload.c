/*
 * XREFs of OlmPrecludeOffload @ 0x1C011FEE0
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C0049730 (TcpEnqueueTcbSend.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C0059890 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpDisconnectTcb @ 0x1C005B2B0 (TcpDisconnectTcb.c)
 *     OlmNotifyTerminate @ 0x1C00ADF70 (OlmNotifyTerminate.c)
 *     OlmNotifyDisconnect @ 0x1C011F534 (OlmNotifyDisconnect.c)
 *     OlmNotifySystemAbort @ 0x1C011F9C0 (OlmNotifySystemAbort.c)
 * Callees:
 *     CleanupConnectionBlock @ 0x1C011E9E8 (CleanupConnectionBlock.c)
 *     TcpInitiateUpload @ 0x1C0128C48 (TcpInitiateUpload.c)
 */

__int64 __fastcall OlmPrecludeOffload(__int64 a1, KIRQL a2)
{
  KSPIN_LOCK *v2; // rbp
  __int64 v4; // rdi
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rax

  v2 = *(KSPIN_LOCK **)(a1 + 48);
  v4 = *(_QWORD *)(a1 + 56);
  v5 = *(_DWORD *)(a1 + 16);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 24));
        v7 = *(_QWORD *)a1;
        v8 = *(_QWORD **)(a1 + 8);
        if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || *v8 != a1 )
          __fastfail(3u);
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        --*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
        *(_QWORD *)(a1 + 104) = 0LL;
        ++*(_DWORD *)(v4 + 344);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 24));
        *(_DWORD *)(a1 + 16) = 3;
        *(_DWORD *)(a1 + 156) = 0;
        TcpInitiateUpload(v2);
        return 2LL;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 80) |= 4u;
    }
    KeReleaseSpinLock(v2, a2);
    return 2LL;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 24));
  v10 = *(_QWORD *)a1;
  v11 = *(_QWORD **)(a1 + 8);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || *v11 != a1 )
    __fastfail(3u);
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  --*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
  *(_QWORD *)(a1 + 104) = 0LL;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 24));
  *(_DWORD *)(a1 + 156) = 0;
  CleanupConnectionBlock(a1);
  return 0LL;
}
