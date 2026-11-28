/*
 * XREFs of UdpFindReceiveProcessorEndpoint @ 0x1C013CDA8
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C00739D4 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpFindReceiveProcessorEndpoint(
        __int64 a1,
        struct _KLOCK_QUEUE_HANDLE *a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 *a5)
{
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  __int64 v9; // rsi
  __int64 result; // rax
  unsigned int v11; // edi
  unsigned int v12; // ebx

  if ( a4 < 8 )
  {
    v7 = -1073741306;
LABEL_5:
    KeReleaseInStackQueuedSpinLock(a2);
    return v7;
  }
  v8 = *(_DWORD **)(a1 + 240);
  v9 = 0LL;
  if ( !v8 )
  {
    v7 = -1073741634;
    goto LABEL_5;
  }
  v11 = v8[3];
  v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 8LL) + 8LL);
  KeReleaseInStackQueuedSpinLock(a2);
  result = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64))UdpRssHash + 3))(v11, v12, a3);
  if ( (int)result >= 0 )
    v9 = 8LL;
  *a5 = v9;
  return result;
}
