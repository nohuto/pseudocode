/*
 * XREFs of FlpFlushQueuedPmRemoveOids @ 0x1C00AE494
 * Callers:
 *     FlPnpEvent @ 0x1C0085598 (FlPnpEvent.c)
 *     FlUnbindAdapter @ 0x1C00B61C0 (FlUnbindAdapter.c)
 *     FlpSetDirectTcpPattern @ 0x1C0193A34 (FlpSetDirectTcpPattern.c)
 *     FlpSetIpAddress @ 0x1C01950B8 (FlpSetIpAddress.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C0085BB8 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     FlpSetAddressWolPattern @ 0x1C0194C20 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C0194E00 (FlpSetArpNDOffload.c)
 */

void __fastcall FlpFlushQueuedPmRemoveOids(__int64 a1)
{
  int v2; // esi
  unsigned int *v3; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  int v6; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  _DWORD v8[14]; // [rsp+58h] [rbp-50h] BYREF

  memset(v8, 0, sizeof(v8));
  v2 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  while ( *(_QWORD *)(a1 + 848) )
  {
    v3 = *(unsigned int **)(a1 + 848);
    if ( v3 )
    {
      *(_QWORD *)(a1 + 848) = *(_QWORD *)v3;
      *(_QWORD *)v3 = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = v3[4];
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          goto LABEL_14;
        v6 = FlpNdisRequestUnderReference(a1, 0, 1u, v3[2], (__int64)(v3 + 3), 4, 0LL);
      }
      else
      {
        v8[13] = v3[3];
        v6 = FlpSetArpNDOffload(a1, *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL), v3[2], v8);
      }
    }
    else
    {
      v8[13] = v3[3];
      v6 = FlpSetAddressWolPattern(a1, *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL), v3[2], v8);
    }
    v2 = v6;
LABEL_14:
    if ( v2 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
        *(unsigned int *)(a1 + 936),
        v2);
    }
    ExFreePoolWithTag(v3, 0);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
      ;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
