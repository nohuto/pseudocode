/*
 * XREFs of USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C0010E80
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x1C000A1B0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114B0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0011F80 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Core_iGetNextPriorityTransfer @ 0x1C0014140 (USBPORT_Core_iGetNextPriorityTransfer.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C00142A0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0035200 (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_TxReleaseLock @ 0x1C0036CB0 (USBPORT_TxReleaseLock.c)
 */

__int64 __fastcall USBPORT_Core_UsbHcIntDpc_Worker(__int64 a1, ULONG_PTR a2, KIRQL a3)
{
  __int64 v4; // rdx
  __int64 v7; // rcx
  _DWORD *v8; // r15
  _DWORD *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  __int64 v13; // r8
  ULONG_PTR v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 NextPriorityTransfer; // r8
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // rdx
  ULONG_PTR v24; // r10
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  ULONG_PTR v29; // r8
  ULONG_PTR v30; // r10
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // r10
  __int64 v39; // rax
  __int64 v40; // rdx
  ULONG_PTR v41; // r10
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  int *v56; // rdi
  __int64 v57; // rdx
  __int64 v58; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v7 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v7 = 812213096;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  v8 = *(_DWORD **)(a1 + 64);
  if ( *v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v8, 0x4F444648uLL, 0LL);
  v9 = (_DWORD *)(a2 + 152);
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 812081784;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = a1;
    *(_QWORD *)(v11 + 24) = v8 + 1108;
  }
  v12 = v8 + 1108;
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( (_QWORD *)*v12 == v12 )
  {
    v54 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v54 + 40) )
    {
      v55 = *(_QWORD *)(v54 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v54 + 24)) & *(_DWORD *)(v54 + 32));
      *(_DWORD *)v55 = 828859000;
      *(_QWORD *)(v55 + 8) = a2;
      *(_QWORD *)(v55 + 16) = a1;
      *(_QWORD *)(v55 + 24) = 0LL;
    }
    *(_QWORD *)(a2 + 232) = 0LL;
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 64);
    v14 = *v12 - 16LL;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v15 = 845636216;
      *(_QWORD *)(v15 + 8) = v14;
      *(_QWORD *)(v15 + 16) = a1;
      *(_QWORD *)(v15 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v14 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v14, 0x43787254uLL, 0LL);
    *(_QWORD *)(a2 + 232) = v14;
  }
  v16 = *(_QWORD *)(a1 + 64);
  NextPriorityTransfer = 0LL;
  if ( *(_DWORD *)v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v18 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v18 = 811093607;
    *(_QWORD *)(v18 + 8) = 0LL;
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_QWORD *)(v18 + 24) = a2;
  }
  if ( *(_QWORD *)(a2 + 232) )
  {
    v19 = *(_QWORD *)(a1 + 64);
    NextPriorityTransfer = *(_QWORD *)(a2 + 232);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 827870823;
      *(_QWORD *)(v20 + 8) = NextPriorityTransfer;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = a2;
    }
    v21 = *(_QWORD *)(NextPriorityTransfer + 16);
    v22 = v16 + 4432;
    v23 = *(_QWORD *)(a1 + 64);
    if ( v21 == v22 )
    {
      if ( *(_QWORD *)(v23 + 40) )
      {
        v49 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v49 = 844648039;
        *(_QWORD *)(v49 + 8) = v21;
        *(_QWORD *)(v49 + 16) = 0LL;
        *(_QWORD *)(v49 + 24) = a2;
      }
      *(_QWORD *)(a2 + 232) = 0LL;
    }
    else
    {
      v24 = v21 - 16;
      if ( *(_QWORD *)(v23 + 40) )
      {
        v25 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v25 = 861425255;
        *(_QWORD *)(v25 + 8) = v24;
        *(_QWORD *)(v25 + 16) = 0LL;
        *(_QWORD *)(v25 + 24) = a2;
      }
      if ( *(_DWORD *)(v24 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v24, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v24;
    }
  }
  *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
  if ( !NextPriorityTransfer )
  {
LABEL_50:
    *(_DWORD *)(a2 + 296) = 0;
    v46 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v46 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    *(_DWORD *)(v46 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v46 + 4608), a3);
    return USBPORT_Xdpc_End(a1, a2);
  }
  while ( 1 )
  {
    v26 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v27 = 845767528;
      *(_QWORD *)(v27 + 8) = 0LL;
      *(_QWORD *)(v27 + 16) = 0LL;
      *(_QWORD *)(v27 + 24) = 0LL;
    }
    v28 = *(_DWORD *)(NextPriorityTransfer + 112);
    switch ( v28 )
    {
      case 7:
        v29 = *(_QWORD *)(NextPriorityTransfer + 440);
        if ( *(_DWORD *)(v29 + 16) != 1718767685 )
          KeBugCheckEx(0xFEu, 6uLL, v29, 0x66725045uLL, 0LL);
        v30 = *(_QWORD *)(v29 + 24);
        if ( *(_DWORD *)(v30 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, v30, 0x50456368uLL, 0LL);
        v31 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v31 + 40) )
        {
          v32 = *(_QWORD *)(v31 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
          *(_DWORD *)v32 = 879321960;
          *(_QWORD *)(v32 + 8) = v30;
          *(_QWORD *)(v32 + 16) = 0LL;
          *(_QWORD *)(v32 + 24) = 0LL;
        }
        v33 = v8[1093];
        if ( *(_DWORD *)(v30 + 88) != v33 )
        {
          *(_DWORD *)(v30 + 88) = v33;
          USBPORT_iSetGlobalEndpointStateTx(a1, v30, 14LL, 0LL, 0LL, 0LL);
        }
        v34 = *(_QWORD *)(a1 + 64);
        NextPriorityTransfer = 0LL;
        if ( *(_DWORD *)v34 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v34 + 40) )
        {
          v35 = *(_QWORD *)(v34 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
          *(_DWORD *)v35 = 811093607;
          *(_QWORD *)(v35 + 8) = 0LL;
          *(_QWORD *)(v35 + 16) = 0LL;
          *(_QWORD *)(v35 + 24) = a2;
        }
        if ( *(_QWORD *)(a2 + 232) )
        {
          v36 = *(_QWORD *)(a1 + 64);
          NextPriorityTransfer = *(_QWORD *)(a2 + 232);
          if ( *(_QWORD *)(v36 + 40) )
          {
            v37 = *(_QWORD *)(v36 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
            *(_DWORD *)v37 = 827870823;
            *(_QWORD *)(v37 + 8) = NextPriorityTransfer;
            *(_QWORD *)(v37 + 16) = 0LL;
            *(_QWORD *)(v37 + 24) = a2;
          }
          v38 = *(_QWORD *)(NextPriorityTransfer + 16);
          v39 = v34 + 4432;
          v40 = *(_QWORD *)(a1 + 64);
          if ( v38 == v39 )
          {
            if ( *(_QWORD *)(v40 + 40) )
            {
              v48 = *(_QWORD *)(v40 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
              *(_DWORD *)v48 = 844648039;
              *(_QWORD *)(v48 + 8) = v38;
              *(_QWORD *)(v48 + 16) = 0LL;
              *(_QWORD *)(v48 + 24) = a2;
            }
            *(_QWORD *)(a2 + 232) = 0LL;
          }
          else
          {
            v41 = v38 - 16;
            if ( *(_QWORD *)(v40 + 40) )
            {
              v42 = *(_QWORD *)(v40 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
              *(_DWORD *)v42 = 861425255;
              *(_QWORD *)(v42 + 8) = v41;
              *(_QWORD *)(v42 + 16) = 0LL;
              *(_QWORD *)(v42 + 24) = a2;
            }
            if ( *(_DWORD *)(v41 + 48) != 1131967060 )
              KeBugCheckEx(0xFEu, 6uLL, v41, 0x43787254uLL, 0LL);
            *(_QWORD *)(a2 + 232) = v41;
          }
        }
        *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
        break;
      case 8:
        v50 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v50 + 40) )
        {
          v51 = *(_QWORD *)(v50 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32));
          *(_DWORD *)v51 = 896099176;
          *(_QWORD *)(v51 + 8) = 0LL;
          *(_QWORD *)(v51 + 16) = 0LL;
          *(_QWORD *)(v51 + 24) = 0LL;
        }
        USBPORT_Core_iCancelPriorityTransfer(a1, NextPriorityTransfer);
        NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
        break;
      case 4:
        if ( (v8[330] & 0x40000) != 0 )
        {
          v56 = *(int **)(a1 + 64);
          USBPORT_AssertSig((ULONG_PTR)v56, *v56, 0x4F444648u);
          if ( v56[1092] > 0 )
            USBPORT_Xdpc_iSignal(a1, (ULONG_PTR)(v8 + 864));
        }
        break;
      case 12:
        USBPORT_Split_iCompleteChildTransfer(a1, a2, NextPriorityTransfer, 3221291008LL, 12, 9);
        NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
        break;
      default:
        v52 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v52 + 40) )
        {
          v53 = *(_QWORD *)(v52 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
          *(_DWORD *)v53 = 912876392;
          *(_QWORD *)(v53 + 8) = 0LL;
          *(_QWORD *)(v53 + 16) = 0LL;
          *(_QWORD *)(v53 + 24) = 0LL;
        }
        NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
        break;
    }
    if ( *v9 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, a2 + 152, 0x6F6D7455uLL, 0LL);
    v43 = MEMORY[0xFFFFF78000000320];
    v44 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v44 + 40) )
    {
      v45 = *(_QWORD *)(v44 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
      *(_QWORD *)(v45 + 8) = SHIDWORD(v43);
      *(_QWORD *)(v45 + 16) = (unsigned int)v43;
      *(_DWORD *)v45 = 1265593716;
      *(_QWORD *)(v45 + 24) = v9;
    }
    if ( (*(_DWORD *)(a2 + 168) & 0xFFFFFFFD) != 0 && v43 > *(_QWORD *)(a2 + 192) )
      break;
    if ( !NextPriorityTransfer )
      goto LABEL_50;
  }
  *(_DWORD *)(a2 + 168) = 2;
  v57 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v57 + 40) )
  {
    v58 = *(_QWORD *)(v57 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v57 + 24)) & *(_DWORD *)(v57 + 32));
    *(_DWORD *)v58 = 929653608;
    *(_QWORD *)(v58 + 8) = 0LL;
    *(_QWORD *)(v58 + 16) = 0LL;
    *(_QWORD *)(v58 + 24) = 0LL;
  }
  USBPORT_Xdpc_iSignal(a1, a2);
  USBPORT_TxReleaseLock(a1, a2, a3);
  return USBPORT_Xdpc_End(a1, a2);
}
