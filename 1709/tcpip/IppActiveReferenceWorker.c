/*
 * XREFs of IppActiveReferenceWorker @ 0x1C017A370
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     WPP_SF_DDd @ 0x1C018ED20 (WPP_SF_DDd_ea_1C018ED20.c)
 */

void __fastcall IppActiveReferenceWorker(_QWORD *P)
{
  __int64 v1; // rbx
  unsigned __int8 v2; // bp
  unsigned int v4; // esi
  unsigned int v5; // r12d
  __int64 v6; // rdi
  __int16 v7; // dx
  __int64 v8; // r14
  char v9; // dl
  __int64 v10; // r9
  int active; // r14d
  unsigned int v12; // esi
  __int16 v13; // ax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+48h] [rbp-30h]

  v1 = P[2];
  v2 = *((_BYTE *)P + 24);
  v4 = *((_DWORD *)P + 7);
  v5 = *((_DWORD *)P + 8);
  v6 = P[5];
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  if ( v4 == 1 )
  {
    v9 = *(_BYTE *)(v1 + 420);
    if ( v2 )
    {
      if ( (v9 & 0x10) == 0 )
        goto LABEL_33;
    }
    else if ( (v9 & 0x10) != 0 )
    {
      goto LABEL_33;
    }
    v8 = v1 + 968;
    *(_BYTE *)(v1 + 420) = v9 & 0xEF | (v2 == 0 ? 0x10 : 0);
  }
  else
  {
    if ( v4 != 12 )
      goto LABEL_33;
    v7 = *(_WORD *)(v6 + 56);
    if ( v2 )
    {
      if ( (v7 & 0x200) == 0 )
        goto LABEL_33;
    }
    else if ( (v7 & 0x200) != 0 )
    {
      goto LABEL_33;
    }
    v8 = v6 + 192;
    *(_WORD *)(v6 + 56) = v7 & 0xFDFF | (v2 == 0 ? 0x200 : 0);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  LOBYTE(v10) = v2;
  active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v1 + 16), v4, v5, v10, v8);
  if ( active < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_DDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13LL,
      &WPP_80ea80c0c11833d72e5e20bf876366b3_Traceguids,
      v4,
      v2,
      active,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql,
      v15);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  if ( !v2 )
  {
    v12 = v4 - 1;
    if ( v12 )
    {
      if ( v12 == 11 )
      {
        if ( active < 0 )
        {
          *(_WORD *)(v6 + 56) &= ~0x200u;
        }
        else
        {
          v13 = *(_WORD *)(v6 + 136);
          if ( v13 == *(_WORD *)(v1 + 492) )
            *(_WORD *)(v6 + 136) = v13 + 1;
        }
      }
    }
    else if ( active < 0 )
    {
      *(_BYTE *)(v1 + 420) &= ~0x10u;
    }
    else if ( *(_DWORD *)(v1 + 480) == 2 )
    {
      *(_DWORD *)(v1 + 480) = 3;
    }
  }
LABEL_33:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  IppDereferenceInterface((PVOID)v1);
  ExFreePoolWithTag(P, 0);
}
