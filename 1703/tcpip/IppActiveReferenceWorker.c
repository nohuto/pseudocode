/*
 * XREFs of IppActiveReferenceWorker @ 0x1C016F3D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WPP_SF_DDd @ 0x1C0180480 (WPP_SF_DDd_ea_1C0180480.c)
 */

void __fastcall IppActiveReferenceWorker(_QWORD *P)
{
  __int64 v1; // rbx
  unsigned __int8 v3; // r15
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int16 v6; // cx
  __int16 v7; // ax
  __int64 v8; // rbp
  char v9; // cl
  char v10; // al
  __int64 v11; // r9
  int active; // ebp
  unsigned int v13; // esi
  __int16 v14; // ax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+8h]

  v1 = P[2];
  v3 = *((_BYTE *)P + 24);
  v4 = *((_DWORD *)P + 7);
  v5 = P[5];
  v16 = *((_DWORD *)P + 8);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  if ( v4 == 1 )
  {
    v9 = *(_BYTE *)(v1 + 420);
    if ( v3 )
    {
      if ( (v9 & 0x10) == 0 )
        goto LABEL_35;
      v10 = 0;
    }
    else
    {
      if ( (v9 & 0x10) != 0 )
        goto LABEL_35;
      v10 = 1;
    }
    v8 = v1 + 968;
    *(_BYTE *)(v1 + 420) = v9 ^ (v9 ^ (16 * v10)) & 0x10;
  }
  else
  {
    if ( v4 != 12 )
      goto LABEL_35;
    v6 = *(_WORD *)(v5 + 56);
    if ( v3 )
    {
      if ( (v6 & 0x200) == 0 )
        goto LABEL_35;
      v7 = 0;
    }
    else
    {
      if ( (v6 & 0x200) != 0 )
        goto LABEL_35;
      v7 = 1;
    }
    v8 = v5 + 192;
    *(_WORD *)(v5 + 56) = v6 ^ (v6 ^ (v7 << 9)) & 0x200;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  LOBYTE(v11) = v3;
  active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v1 + 16), v4, v16, v11, v8);
  if ( active < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_DDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13LL,
      &WPP_4e4282bb97963ebb8b9f34e32c17c413_Traceguids,
      v4,
      v3,
      active);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 392) )
    ;
  if ( !v3 )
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
          if ( v14 == *(_WORD *)(v1 + 492) )
            *(_WORD *)(v5 + 136) = v14 + 1;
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
LABEL_35:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
    IppDereferenceLocalAddress(v5);
  IppDereferenceInterface((PVOID)v1);
  ExFreePoolWithTag(P, 0);
}
