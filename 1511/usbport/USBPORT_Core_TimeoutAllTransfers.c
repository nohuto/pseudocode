/*
 * XREFs of USBPORT_Core_TimeoutAllTransfers @ 0x1C0001140
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x1C0001000 (USBPORT_DM_TimerDpc.c)
 * Callees:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C00160A0 (USBPORT_Core_iCancelPriorityTransfer.c)
 */

void __fastcall USBPORT_Core_TimeoutAllTransfers(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // r13
  KIRQL v4; // al
  __int64 v5; // rcx
  KIRQL v6; // r12
  __int64 v7; // rdx
  _QWORD *v8; // r14
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // rbp
  __int64 v13; // rcx
  ULONG_PTR v14; // r8
  ULONG_PTR v15; // r10
  int v16; // eax
  _QWORD *v17; // r15
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  v2 = 0;
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4608));
  *(_DWORD *)(v1 + 4616) = 1;
  v5 = *(_QWORD *)(a1 + 64);
  v6 = v4;
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 812936532;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  if ( (*(_DWORD *)(v5 + 1328) & 0x10) != 0 )
    v2 = 1;
  v8 = (_QWORD *)(v5 + 4432);
  v9 = *(_QWORD **)(v5 + 4432);
  if ( v9 != (_QWORD *)(v5 + 4432) )
  {
    while ( 1 )
    {
      v11 = *(_QWORD *)(a1 + 64);
      v12 = v9 - 2;
      if ( *(_QWORD *)(v11 + 40) )
      {
        v13 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v13 = 846490964;
        *(_QWORD *)(v13 + 8) = v9;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = v12;
      }
      if ( *((_DWORD *)v12 + 12) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v9 - 2), 0x43787254uLL, 0LL);
      if ( (*((_DWORD *)v12 + 27) & 0x40) != 0 )
        goto LABEL_23;
      v14 = v12[55];
      if ( *(_DWORD *)(v14 + 16) != 1718767685 )
        KeBugCheckEx(0xFEu, 6uLL, v14, 0x66725045uLL, 0LL);
      v15 = *(_QWORD *)(v14 + 24);
      if ( *(_DWORD *)(v15 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v15, 0x50456368uLL, 0LL);
      v16 = *((_DWORD *)v12 + 28);
      if ( v16 != 7 )
        break;
      v17 = v12 + 17;
      if ( *((_DWORD *)v12 + 34) != 1869444181 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v12 + 17), 0x6F6D7455uLL, 0LL);
      v18 = MEMORY[0xFFFFF78000000320];
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_QWORD *)(v20 + 8) = SHIDWORD(v18);
        *(_QWORD *)(v20 + 16) = (unsigned int)v18;
        *(_DWORD *)v20 = 1265593716;
        *(_QWORD *)(v20 + 24) = v17;
      }
      if ( (v12[19] & 0xFFFFFFFD) != 0 && v18 > v12[22] )
      {
        *((_DWORD *)v12 + 38) = 2;
      }
      else if ( !v2 && (*(_DWORD *)(v15 + 32) & 0x800) == 0 )
      {
        goto LABEL_23;
      }
      if ( *((_DWORD *)v12 + 13) != 2 )
      {
        _InterlockedOr((volatile signed __int32 *)v12 + 27, 0x40u);
        USBPORT_Core_iCancelPriorityTransfer(a1, v9 - 2);
        v23 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v23 + 40) )
        {
          v22 = *(_QWORD *)(v23 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
          *(_DWORD *)v22 = 863268180;
          *(_QWORD *)(v22 + 8) = v17;
LABEL_39:
          *(_QWORD *)(v22 + 24) = v12;
          *(_QWORD *)(v22 + 16) = 0LL;
        }
      }
LABEL_23:
      v9 = (_QWORD *)*v9;
      if ( v9 == v8 )
        goto LABEL_8;
    }
    if ( v16 != 4 && v16 != 14 )
      goto LABEL_23;
    if ( !v2 && (*(_DWORD *)(v15 + 32) & 0x800) == 0 )
      goto LABEL_23;
    if ( *((_DWORD *)v12 + 13) == 2 )
      goto LABEL_23;
    _InterlockedOr((volatile signed __int32 *)v12 + 27, 0x40u);
    USBPORT_Core_iCancelPriorityTransfer(a1, v9 - 2);
    v21 = *(_QWORD *)(a1 + 64);
    if ( !*(_QWORD *)(v21 + 40) )
      goto LABEL_23;
    v22 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_DWORD *)v22 = 880045396;
    *(_QWORD *)(v22 + 8) = 0LL;
    goto LABEL_39;
  }
LABEL_8:
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v10 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 4608), v6);
}
