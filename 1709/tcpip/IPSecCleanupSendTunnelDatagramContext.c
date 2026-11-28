/*
 * XREFs of IPSecCleanupSendTunnelDatagramContext @ 0x1C018DED8
 * Callers:
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C018DFB0 (IPSecNlSendTunnelDatagramBatched.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0234394 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     ExFreeToNPagedLookasideList @ 0x1C01625B8 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall IPSecCleanupSendTunnelDatagramContext(PVOID Entry, int a2)
{
  void *v4; // rdx

  if ( *((_QWORD *)Entry + 19) )
    (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)Entry + 2) + 8LL) + 296LL))();
  if ( a2 && _InterlockedExchangeAdd(*((volatile signed __int32 **)Entry + 1), 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(*((_QWORD *)Entry + 2) + 16LL));
  v4 = (void *)*((_QWORD *)Entry + 3);
  if ( v4 )
    ExFreeToNPagedLookasideList(&stru_1C01F8840, v4);
  ExFreeToNPagedLookasideList(&stru_1C01F88C0, Entry);
}
