/*
 * XREFs of USBPORT_ReferenceEndpoint @ 0x1C0009150
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x1C00058D8 (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C0008DE8 (USBPORT_Core_AllocateAbortRequest.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C3F8 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000CAA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_OpenEndpoint @ 0x1C000CC00 (USBPORT_OpenEndpoint.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0015570 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_AbortPipe @ 0x1C00393C0 (USBPORT_AbortPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003A720 (USBPORT_SyncResetPipeAndClearStall.c)
 * Callees:
 *     memset @ 0x1C00217C0 (memset.c)
 */

__int64 __fastcall USBPORT_ReferenceEndpoint(__int64 a1, _DWORD *a2, _QWORD *a3, __int64 a4, int a5)
{
  ULONG_PTR v5; // rdi
  KIRQL v10; // al
  _DWORD *v11; // r8
  KIRQL v12; // r12
  _DWORD *PoolWithTag; // rax
  _DWORD *v14; // rdi
  ULONG_PTR v15; // rdx
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _DWORD *v19; // rbx
  _QWORD *v20; // rax
  unsigned int v21; // r15d
  __int64 v22; // rcx
  __int64 v24; // rcx

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4608));
  *(_DWORD *)(v5 + 4616) = 1;
  v11 = *(_DWORD **)(a1 + 64);
  v12 = v10;
  if ( *v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v11, 0x4F444648uLL, 0LL);
  if ( a3 )
  {
    *a3 = 0LL;
    if ( a2 )
    {
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x38uLL, 0x70627375u);
      v14 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, 0x38uLL);
      else
        v14 = a2 + 160;
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)v15 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v15, 0x4F444648uLL, 0LL);
      v16 = a2[24];
      if ( ((v16 - 2) & 0xFFFFFFFA) != 0 || v16 == 6 )
      {
        if ( v14 == a2 + 160 )
        {
          if ( *(_QWORD *)(v15 + 40) )
          {
            v24 = *(_QWORD *)(v15 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
            *(_DWORD *)v24 = 726823013;
            *(_QWORD *)(v24 + 8) = a2;
            *(_QWORD *)(v24 + 16) = 0LL;
            *(_QWORD *)(v24 + 24) = a4;
          }
          ++a2[138];
        }
        else
        {
          v14[10] = a5;
          *((_QWORD *)v14 + 3) = a2;
          v14[4] = 1718767685;
          *((_QWORD *)v14 + 4) = a4;
          *((_QWORD *)v14 + 6) = KeGetCurrentThread();
          v17 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v17 + 40) )
          {
            v18 = *(_QWORD *)(v17 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
            *(_DWORD *)v18 = 728920165;
            *(_QWORD *)(v18 + 8) = a2;
            *(_QWORD *)(v18 + 16) = v14;
            *(_QWORD *)(v18 + 24) = a4;
          }
          v19 = a2 + 128;
          v20 = (_QWORD *)*((_QWORD *)v19 + 1);
          *(_QWORD *)v14 = v19;
          *((_QWORD *)v14 + 1) = v20;
          if ( (_DWORD *)*v20 != v19 )
            __fastfail(3u);
          *v20 = v14;
          *((_QWORD *)v19 + 1) = v14;
        }
        v21 = 0;
        *a3 = v14;
      }
      else
      {
        v21 = -1073741810;
        if ( v14 != a2 + 160 )
          ExFreePoolWithTag(v14, 0x70627375u);
      }
    }
    else
    {
      v21 = -1073741811;
    }
  }
  else
  {
    v21 = -1073741811;
  }
  v22 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v22 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v22 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v22 + 4608), v12);
  return v21;
}
