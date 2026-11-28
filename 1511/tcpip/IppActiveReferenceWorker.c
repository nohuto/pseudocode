/*
 * XREFs of IppActiveReferenceWorker @ 0x1C015DB40
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     WPP_SF_ddD @ 0x1C0121154 (WPP_SF_ddD.c)
 */

void __fastcall IppActiveReferenceWorker(char *P)
{
  __int64 v1; // rbx
  unsigned __int8 v2; // r14
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int16 v6; // cx
  __int16 v7; // ax
  __int64 v8; // rbp
  char v9; // cl
  char v10; // al
  __int64 v11; // r8
  int active; // ebp
  unsigned int v13; // esi
  __int16 v14; // ax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v1 = *((_QWORD *)P + 2);
  v2 = P[24];
  v4 = *(_DWORD *)(P + 25);
  v5 = *(_QWORD *)(P + 29);
  RtlAcquireWriteLock(v1 + 376, &LockHandle);
  if ( v4 == 1 )
  {
    v9 = *(_BYTE *)(v1 + 412);
    if ( v2 )
    {
      if ( (v9 & 0x10) == 0 )
        goto LABEL_31;
      v10 = 0;
    }
    else
    {
      if ( (v9 & 0x10) != 0 )
        goto LABEL_31;
      v10 = 1;
    }
    v8 = v1 + 960;
    *(_BYTE *)(v1 + 412) = v9 ^ (v9 ^ (16 * v10)) & 0x10;
  }
  else
  {
    if ( v4 != 12 )
      goto LABEL_31;
    v6 = *(_WORD *)(v5 + 56);
    if ( v2 )
    {
      if ( (v6 & 0x200) == 0 )
        goto LABEL_31;
      v7 = 0;
    }
    else
    {
      if ( (v6 & 0x200) != 0 )
        goto LABEL_31;
      v7 = 1;
    }
    v8 = v5 + 192;
    *(_WORD *)(v5 + 56) = v6 ^ (v6 ^ (v7 << 9)) & 0x200;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  LOBYTE(v11) = v2;
  active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v1 + 16), v4, v11, v8);
  if ( active < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_ddD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_f83de9aaea4d012161d9b6f2cc3610b5_Traceguids,
      v4,
      v2,
      active);
  }
  RtlAcquireWriteLock(v1 + 376, &LockHandle);
  if ( !v2 )
  {
    v13 = v4 - 1;
    if ( v13 )
    {
      if ( v13 == 11 )
      {
        if ( active < 0 )
        {
          *(_WORD *)(v5 + 56) &= ~0x200u;
        }
        else
        {
          v14 = *(_WORD *)(v5 + 136);
          if ( v14 == *(_WORD *)(v1 + 484) )
            *(_WORD *)(v5 + 136) = v14 + 1;
        }
      }
    }
    else if ( active < 0 )
    {
      *(_BYTE *)(v1 + 412) &= ~0x10u;
    }
    else if ( *(_DWORD *)(v1 + 472) == 2 )
    {
      *(_DWORD *)(v1 + 472) = 3;
    }
  }
LABEL_31:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
    IppDereferenceLocalAddress(v5);
  IppDereferenceInterface((PVOID)v1);
  ExFreePoolWithTag(P, 0);
}
