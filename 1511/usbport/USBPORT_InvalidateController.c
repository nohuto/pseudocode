/*
 * XREFs of USBPORT_InvalidateController @ 0x1C001DB00
 * Callers:
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0001AF0 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORTSVC_InvalidateController @ 0x1C001DAD0 (USBPORTSVC_InvalidateController.c)
 *     USBPORTRTPM_IndicatingCriticalPowerFailure @ 0x1C0040F60 (USBPORTRTPM_IndicatingCriticalPowerFailure.c)
 * Callees:
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C0004CD8 (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C000E0B0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_QueueWorkItem @ 0x1C001E710 (USBPORT_QueueWorkItem.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     USBPORT_SignalInterrupt @ 0x1C003F328 (USBPORT_SignalInterrupt.c)
 */

void __fastcall USBPORT_InvalidateController(_QWORD *Object, int a2)
{
  ULONG_PTR v2; // rbx
  PVOID PoolWithTag; // rax
  signed __int64 v5; // rdi
  __int64 v6; // rsi
  KIRQL v7; // al
  KIRQL v8; // r15
  signed __int64 *v9; // rdx
  __int64 v10; // rcx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  void *v14; // rax
  int v15; // eax
  void *v16; // rax
  void *v17; // rax
  ULONG TimeIncrement; // eax

  v2 = Object[8];
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( a2 == 3 )
  {
    if ( *(_DWORD *)v2 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
    PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x38uLL, 0x70627375u);
    v5 = (signed __int64)PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, 0x38uLL);
    else
      v5 = Object[8] + 552LL;
    if ( v5 )
    {
      v6 = Object[8];
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 512));
      *(_DWORD *)(v5 + 24) = 1380927861;
      *(_QWORD *)(v5 + 16) = Object;
      v8 = v7;
      if ( v5 == v6 + 552 )
      {
        *(_WORD *)(v5 + 48) = 256;
        ++*(_DWORD *)(v6 + 544);
      }
      else
      {
        *(_DWORD *)(v5 + 28) = 1231907187;
        *(_WORD *)(v5 + 48) = 1;
        *(_QWORD *)(v5 + 32) = v5;
        *(_QWORD *)(v5 + 40) = v5;
        v9 = *(signed __int64 **)(v6 + 536);
        *(_QWORD *)v5 = v6 + 528;
        *(_QWORD *)(v5 + 8) = v9;
        if ( *v9 != v6 + 528 )
          __fastfail(3u);
        *v9 = v5;
        *(_QWORD *)(v6 + 536) = v5;
      }
      ++*(_DWORD *)(v6 + 520);
      KeReadStateEvent((PRKEVENT)(v6 + 744));
      KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 512), v8);
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 5232), v5, 0LL) )
      {
        v10 = *(_QWORD *)(v2 + 5224);
        if ( v10 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExSetTimer)(v10, -20000LL, 0LL, 0LL);
        }
        else
        {
          TimeIncrement = KeQueryTimeIncrement();
          KeSetTimer((PKTIMER)(v2 + 5160), (LARGE_INTEGER)(int)(-9999 - TimeIncrement), (PKDPC)(v2 + 5096));
        }
        return;
      }
LABEL_29:
      USBPORT_Core_UnlinkAndFreeIoRequest(v5, v5);
    }
  }
  else
  {
    if ( !a2 )
    {
      USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
      return;
    }
    v11 = a2 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 2;
        if ( v13 )
        {
          if ( v13 == 1 )
          {
            v14 = (void *)USBPORT_Core_AllocIoRequest((__int64)Object, 0LL, 559052648);
            if ( v14 )
            {
              if ( _InterlockedExchange((volatile __int32 *)(v2 + 5016), 1) )
                USBPORT_Core_UnlinkAndFreeIoRequest((__int64)v14, (__int64)v14);
              else
                USBPORT_QueueWorkItem(Object, *(PIO_WORKITEM *)(v2 + 5024), USBPORT_HcResetWI, DelayedWorkQueue, v14, 1);
            }
          }
        }
        else
        {
          USBPORT_SignalInterrupt();
        }
      }
      else
      {
        v15 = *(_DWORD *)(v2 + 1328);
        if ( (v15 & 0x10) == 0 )
        {
          *(_DWORD *)(v2 + 1328) = v15 | 0x10;
          v16 = (void *)USBPORT_Core_AllocIoRequest((__int64)Object, 0LL, 1886549331);
          v5 = (signed __int64)v16;
          if ( v16 )
          {
            if ( !KeInsertQueueDpc((PRKDPC)(v2 + 5032), v16, 0LL) )
              goto LABEL_29;
          }
        }
      }
    }
    else
    {
      v17 = (void *)USBPORT_Core_AllocIoRequest((__int64)Object, 0LL, 559052648);
      v5 = (signed __int64)v17;
      if ( v17 && !KeInsertQueueDpc((PRKDPC)(v2 + 4952), v17, 0LL) )
        goto LABEL_29;
    }
  }
}
