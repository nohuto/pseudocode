/*
 * XREFs of USBPORT_Core_UsbMapDpc_Worker @ 0x1C0012920
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x1C000AC0C (USBPORT_TxReleaseLock.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000C04C (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000C710 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0011EF0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0012FA0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_InitTimeout @ 0x1C00143E0 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Xdpc_End @ 0x1C0014630 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_iGetNextPriorityTransfer @ 0x1C0015F40 (USBPORT_Core_iGetNextPriorityTransfer.c)
 */

__int64 __fastcall USBPORT_Core_UsbMapDpc_Worker(__int64 a1, __int64 a2, char a3)
{
  _DWORD *v3; // r14
  ULONG_PTR v7; // r15
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // r8
  ULONG_PTR v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  ULONG_PTR NextPriorityTransfer; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r10
  __int64 v20; // rax
  __int64 v21; // rdx
  ULONG_PTR v22; // r10
  __int64 v23; // rcx
  ULONG_PTR v24; // rax
  ULONG_PTR v25; // r10
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r10
  __int64 v35; // rax
  __int64 v36; // rdx
  ULONG_PTR v37; // r10
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  ULONG_PTR *v45; // rdx
  ULONG_PTR v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  _DWORD *v49; // rax
  int v50; // ecx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rcx
  int *v58; // rbx

  v3 = *(_DWORD **)(a1 + 64);
  if ( *v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 812081784;
    *(_QWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = a1;
    *(_QWORD *)(v10 + 24) = v3 + 1108;
  }
  v11 = v3 + 1108;
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( (_QWORD *)*v11 == v11 )
  {
    v55 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v55 + 40) )
    {
      v56 = *(_QWORD *)(v55 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
      *(_DWORD *)v56 = 828859000;
      *(_QWORD *)(v56 + 8) = a2;
      *(_QWORD *)(v56 + 16) = a1;
      *(_QWORD *)(v56 + 24) = 0LL;
    }
    *(_QWORD *)(a2 + 232) = 0LL;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 64);
    v13 = *v11 - 16LL;
    if ( *(_QWORD *)(v12 + 40) )
    {
      v14 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v14 = 845636216;
      *(_QWORD *)(v14 + 8) = v13;
      *(_QWORD *)(v14 + 16) = a1;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v13 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x43787254uLL, 0LL);
    *(_QWORD *)(a2 + 232) = v13;
  }
  v15 = *(_QWORD *)(a1 + 64);
  if ( v3[634] )
  {
    if ( *(_QWORD *)(v15 + 40) )
    {
      v57 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v57 = 561013069;
      *(_QWORD *)(v57 + 8) = 0LL;
      *(_QWORD *)(v57 + 16) = 0LL;
      *(_QWORD *)(v57 + 24) = 0LL;
    }
    USBPORT_TxReleaseLock(a1, a2, a3);
    return USBPORT_Xdpc_End(a1, a2);
  }
  else
  {
    NextPriorityTransfer = 0LL;
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v17 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v17 = 811093607;
      *(_QWORD *)(v17 + 8) = 0LL;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = a2;
    }
    if ( *(_QWORD *)(a2 + 232) )
    {
      v8 = *(_QWORD *)(a1 + 64);
      NextPriorityTransfer = *(_QWORD *)(a2 + 232);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v18 = *(_QWORD *)(v8 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_DWORD *)v18 = 827870823;
        *(_QWORD *)(v18 + 8) = NextPriorityTransfer;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = a2;
      }
      v19 = *(_QWORD *)(NextPriorityTransfer + 16);
      v20 = v15 + 4432;
      v21 = *(_QWORD *)(a1 + 64);
      if ( v19 == v20 )
      {
        if ( *(_QWORD *)(v21 + 40) )
        {
          v53 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v53 = 844648039;
          *(_QWORD *)(v53 + 8) = v19;
          *(_QWORD *)(v53 + 16) = 0LL;
          *(_QWORD *)(v53 + 24) = a2;
        }
        *(_QWORD *)(a2 + 232) = 0LL;
      }
      else
      {
        v22 = v19 - 16;
        if ( *(_QWORD *)(v21 + 40) )
        {
          v23 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v23 = 861425255;
          *(_QWORD *)(v23 + 8) = v22;
          *(_QWORD *)(v23 + 16) = 0LL;
          *(_QWORD *)(v23 + 24) = a2;
        }
        if ( *(_DWORD *)(v22 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v22, 0x43787254uLL, 0LL);
        *(_QWORD *)(a2 + 232) = v22;
      }
    }
    *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
    if ( NextPriorityTransfer )
    {
      while ( 1 )
      {
        v24 = *(_QWORD *)(NextPriorityTransfer + 440);
        if ( *(_DWORD *)(v24 + 16) != 1718767685 )
          KeBugCheckEx(0xFEu, 6uLL, v24, 0x66725045uLL, 0LL);
        v25 = *(_QWORD *)(v24 + 24);
        if ( *(_DWORD *)(v25 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, v25, 0x50456368uLL, 0LL);
        v26 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v26 + 40) )
        {
          v27 = *(_QWORD *)(v26 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
          *(_DWORD *)v27 = 812671309;
          *(_QWORD *)(v27 + 8) = 0LL;
          *(_QWORD *)(v27 + 16) = v25;
          *(_QWORD *)(v27 + 24) = NextPriorityTransfer;
        }
        v28 = *(_QWORD *)(a1 + 64);
        if ( *(_DWORD *)(NextPriorityTransfer + 112) == 1 )
          break;
        if ( *(_DWORD *)(NextPriorityTransfer + 112) == 4 )
        {
          if ( *(_QWORD *)(v28 + 40) )
          {
            v54 = *(_QWORD *)(v28 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
            *(_DWORD *)v54 = 896557389;
            *(_QWORD *)(v54 + 8) = 0LL;
            *(_QWORD *)(v54 + 16) = v25;
            *(_QWORD *)(v54 + 24) = NextPriorityTransfer;
          }
          if ( NextPriorityTransfer == *(_QWORD *)(v25 + 304) - 280LL )
          {
            LOBYTE(v8) = 1;
            USBPORT_Core_iSubmitTransferToMiniport(a1, a2, NextPriorityTransfer, v8);
          }
          NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
        }
        else
        {
          if ( *(_QWORD *)(v28 + 40) )
          {
            v29 = *(_QWORD *)(v28 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
            *(_DWORD *)v29 = 913334605;
            *(_QWORD *)(v29 + 8) = 0LL;
            *(_QWORD *)(v29 + 16) = v25;
            *(_QWORD *)(v29 + 24) = NextPriorityTransfer;
          }
          v30 = *(_QWORD *)(a1 + 64);
          NextPriorityTransfer = 0LL;
          if ( *(_DWORD *)v30 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
          if ( *(_QWORD *)(v30 + 40) )
          {
            v31 = *(_QWORD *)(v30 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
            *(_DWORD *)v31 = 811093607;
            *(_QWORD *)(v31 + 8) = 0LL;
            *(_QWORD *)(v31 + 16) = 0LL;
            *(_QWORD *)(v31 + 24) = a2;
          }
          if ( *(_QWORD *)(a2 + 232) )
          {
            v32 = *(_QWORD *)(a1 + 64);
            NextPriorityTransfer = *(_QWORD *)(a2 + 232);
            if ( *(_QWORD *)(v32 + 40) )
            {
              v33 = *(_QWORD *)(v32 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
              *(_DWORD *)v33 = 827870823;
              *(_QWORD *)(v33 + 8) = NextPriorityTransfer;
              *(_QWORD *)(v33 + 16) = 0LL;
              *(_QWORD *)(v33 + 24) = a2;
            }
            v34 = *(_QWORD *)(NextPriorityTransfer + 16);
            v35 = v30 + 4432;
            v36 = *(_QWORD *)(a1 + 64);
            if ( v34 == v35 )
            {
              if ( *(_QWORD *)(v36 + 40) )
              {
                v52 = *(_QWORD *)(v36 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
                *(_DWORD *)v52 = 844648039;
                *(_QWORD *)(v52 + 8) = v34;
                *(_QWORD *)(v52 + 16) = 0LL;
                *(_QWORD *)(v52 + 24) = a2;
              }
              *(_QWORD *)(a2 + 232) = 0LL;
            }
            else
            {
              v37 = v34 - 16;
              if ( *(_QWORD *)(v36 + 40) )
              {
                v38 = *(_QWORD *)(v36 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
                *(_DWORD *)v38 = 861425255;
                *(_QWORD *)(v38 + 8) = v37;
                *(_QWORD *)(v38 + 16) = 0LL;
                *(_QWORD *)(v38 + 24) = a2;
              }
              if ( *(_DWORD *)(v37 + 48) != 1131967060 )
                KeBugCheckEx(0xFEu, 6uLL, v37, 0x43787254uLL, 0LL);
              *(_QWORD *)(a2 + 232) = v37;
            }
          }
          *(_QWORD *)(a2 + 224) = NextPriorityTransfer;
        }
        if ( *(_DWORD *)v7 != 1869444181 )
          KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
        v39 = MEMORY[0xFFFFF78000000320];
        v8 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v8 + 40) )
        {
          v40 = *(_QWORD *)(v8 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
          *(_QWORD *)(v40 + 8) = SHIDWORD(v39);
          *(_QWORD *)(v40 + 16) = (unsigned int)v39;
          *(_DWORD *)v40 = 1265593716;
          *(_QWORD *)(v40 + 24) = v7;
        }
        if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v39 > *(_QWORD *)(v7 + 40) )
        {
          *(_DWORD *)(v7 + 16) = 2;
          v58 = *(int **)(a1 + 64);
          USBPORT_AssertSig((ULONG_PTR)v58, *v58, 0x4F444648u);
          if ( v58[1092] > 0 )
            USBPORT_Xdpc_iSignal(a1, (_DWORD *)a2);
          goto LABEL_48;
        }
        if ( !NextPriorityTransfer )
          goto LABEL_48;
      }
      if ( *(_QWORD *)(v28 + 40) )
      {
        v42 = *(_QWORD *)(v28 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
        *(_DWORD *)v42 = 879780173;
        *(_QWORD *)(v42 + 8) = 0LL;
        *(_QWORD *)(v42 + 16) = v25;
        *(_QWORD *)(v42 + 24) = NextPriorityTransfer;
      }
      if ( *(_DWORD *)(NextPriorityTransfer + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, NextPriorityTransfer, 0x43787254uLL, 0LL);
      v43 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v43 + 40) )
      {
        v44 = *(_QWORD *)(v43 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
        *(_DWORD *)v44 = 1164144233;
        *(_QWORD *)(v44 + 8) = NextPriorityTransfer;
        *(_QWORD *)(v44 + 16) = 0LL;
        *(_QWORD *)(v44 + 24) = v25;
      }
      v45 = *(ULONG_PTR **)(v25 + 296);
      v46 = NextPriorityTransfer + 264;
      *(_QWORD *)(NextPriorityTransfer + 264) = v25 + 288;
      *(_QWORD *)(NextPriorityTransfer + 272) = v45;
      if ( *v45 != v25 + 288 )
        __fastfail(3u);
      *v45 = v46;
      *(_QWORD *)(v25 + 296) = v46;
      v47 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v47 + 40) )
      {
        v48 = *(_QWORD *)(v47 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
        *(_DWORD *)v48 = 812929908;
        *(_QWORD *)(v48 + 8) = NextPriorityTransfer;
        *(_QWORD *)(v48 + 16) = 5LL;
        *(_QWORD *)(v48 + 24) = 2LL;
      }
      v49 = *(_DWORD **)(a1 + 64);
      if ( *v49 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v49, 0x4F444648uLL, 0LL);
      v50 = *(_DWORD *)(NextPriorityTransfer + 112);
      if ( v50 == 1 || v50 == 4 )
        --v49[1092];
      v51 = ((unsigned __int8)*(_DWORD *)(NextPriorityTransfer + 616) + 1) & 0xF;
      *(_DWORD *)(NextPriorityTransfer + 616) = v51;
      v51 *= 2LL;
      *(_DWORD *)(NextPriorityTransfer + 8 * v51 + 620) = 5;
      *(_DWORD *)(NextPriorityTransfer + 8 * v51 + 624) = *(_DWORD *)(NextPriorityTransfer + 112);
      *(_DWORD *)(NextPriorityTransfer + 8 * v51 + 628) = 2;
      *(_DWORD *)(NextPriorityTransfer + 112) = 2;
      v3[634] = 1;
      return USBPORT_Core_iMapTransfer(a1, (_DWORD *)a2, NextPriorityTransfer, v25, a3);
    }
    else
    {
LABEL_48:
      *(_DWORD *)(a2 + 296) = 0;
      USBPORT_ReleaseEpListLock(a1, a3);
      return USBPORT_Xdpc_End(a1, a2);
    }
  }
}
