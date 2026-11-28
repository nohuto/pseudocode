/*
 * XREFs of TcpOffloadEventHandler @ 0x1C012DE50
 * Callers:
 *     <none>
 * Callees:
 *     TcpAcceptFin @ 0x1C00015A8 (TcpAcceptFin.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C0001ED4 (TcpNotifyDisconnectDelivery.c)
 *     TcpNotifyAbortDelivery @ 0x1C00BCC94 (TcpNotifyAbortDelivery.c)
 *     OlmNotifyShutdown @ 0x1C0125364 (OlmNotifyShutdown.c)
 */

void __fastcall TcpOffloadEventHandler(__int64 a1, int a2)
{
  __int64 v2; // rbx
  KSPIN_LOCK *v3; // rcx
  int v4; // edx
  unsigned int v5; // edx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v6 = 0;
  v3 = (KSPIN_LOCK *)v2;
  v4 = a2 - 2;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2);
      TcpNotifyAbortDelivery((PKSPIN_LOCK)v2);
      OlmNotifyShutdown((KSPIN_LOCK *)v2, 2u, -1073741299);
      v3 = (KSPIN_LOCK *)v2;
    }
    KeAcquireSpinLockAtDpcLevel(v3);
    goto LABEL_5;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2);
  v5 = *(unsigned __int8 *)(v2 + 612);
  *(_WORD *)(v2 + 120) |= 8u;
  TcpAcceptFin((_DWORD *)v2, (v5 >> 1) & 1, &v6);
  if ( v6 == 1 )
  {
    *(_DWORD *)(*(_QWORD *)(v2 + 696) + 80LL) |= 0x200000u;
LABEL_5:
    OlmNotifyUploadIndicate((PKSPIN_LOCK)v2, 2u);
    return;
  }
  if ( (*(_DWORD *)(v2 + 116) & 4) == 0 )
  {
    OlmNotifyShutdown((KSPIN_LOCK *)v2, 2u, 0);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2);
  }
  *(_DWORD *)(v2 + 116) |= 0x100u;
  TcpNotifyDisconnectDelivery((PKSPIN_LOCK)v2);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v2);
}
