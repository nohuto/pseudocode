/*
 * XREFs of TcpNotifyDisconnectDelivery @ 0x1C0001ED4
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C0001DA4 (TcpDeliverFinToClient.c)
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0122908 (TcpDeliverLoopbackFinToClient.c)
 *     TcpOffloadEventHandler @ 0x1C012DE50 (TcpOffloadEventHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     TcpInitiateUpload @ 0x1C012D690 (TcpInitiateUpload.c)
 */

void __fastcall TcpNotifyDisconnectDelivery(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // rbx
  PKSPIN_LOCK v2; // rdi
  int v3; // edx
  KSPIN_LOCK v4; // rax
  KSPIN_LOCK v5; // rcx
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rax
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = SpinLock[87];
  v2 = SpinLock;
  if ( !v1 )
    goto LABEL_3;
  v3 = *(_DWORD *)(v1 + 80);
  if ( (v3 & 2) != 0 )
    goto LABEL_3;
  v6 = *(_DWORD *)(v1 + 16);
  v7 = v3 | 0x20;
  *(_DWORD *)(v1 + 80) = v7;
  v8 = v6 - 1;
  if ( !v8 )
  {
    if ( (v7 & 0x10) != 0 && !*(_QWORD *)(v1 + 112) )
      *(_DWORD *)(v1 + 80) = v7 | 4;
    goto LABEL_16;
  }
  if ( v8 != 1 || (v7 & 0x10) == 0 || *(_QWORD *)(v1 + 112) )
  {
LABEL_16:
    SpinLock = v2;
LABEL_3:
    KeReleaseSpinLock(SpinLock, 2u);
    goto LABEL_4;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v1 + 56) + 24LL));
  v9 = *(_QWORD *)v1;
  v10 = *(_QWORD **)(v1 + 8);
  if ( *(_QWORD *)(*(_QWORD *)v1 + 8LL) != v1 || *v10 != v1 )
    __fastfail(3u);
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  --*(_DWORD *)(*(_QWORD *)(v1 + 104) + 16LL);
  v11 = *(_QWORD *)(v1 + 56);
  *(_QWORD *)(v1 + 104) = 0LL;
  ++*(_DWORD *)(v11 + 336);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v1 + 56) + 24LL));
  *(_DWORD *)(v1 + 16) = 3;
  *(_DWORD *)(v1 + 156) = 0;
  TcpInitiateUpload(v2);
LABEL_4:
  v4 = v2[11];
  v5 = v2[12];
  v12 = 2;
  (*(void (__fastcall **)(KSPIN_LOCK, int *))(v4 + 8))(v5, &v12);
  KeAcquireSpinLockAtDpcLevel(v2);
}
