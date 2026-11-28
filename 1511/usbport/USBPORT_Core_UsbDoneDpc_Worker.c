/*
 * XREFs of USBPORT_Core_UsbDoneDpc_Worker @ 0x1C0011230
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x1C000C710 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C000C8EC (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_TxSetState @ 0x1C000FE40 (USBPORT_TxSetState.c)
 *     USBPORT_Core_iRemovePriorityTransfer @ 0x1C0011CE0 (USBPORT_Core_iRemovePriorityTransfer.c)
 *     USBPORT_Core_InitTimeout @ 0x1C00143E0 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Xdpc_End @ 0x1C0014630 (USBPORT_Xdpc_End.c)
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_Core_UsbDoneDpc_Worker(__int64 a1, __int64 a2, KIRQL a3)
{
  ULONG_PTR v3; // r12
  KIRQL v4; // r14
  ULONG_PTR v7; // r13
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // r8
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  ULONG_PTR v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  ULONG_PTR v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  ULONG_PTR v28; // r8
  ULONG_PTR v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // eax
  ULONG_PTR v35; // r8
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  _QWORD *v50; // rax
  __int64 v51; // rdx
  _QWORD *v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  _DWORD *v57; // r8
  int v58; // eax
  __int64 v59; // rcx
  int v60; // eax
  _QWORD *v61; // rdi
  _QWORD *v62; // rcx
  ULONG_PTR v63; // r14
  __int64 v64; // rdx
  __int64 v65; // rcx
  int v66; // r9d
  BOOLEAN v67; // r15
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rcx
  _DWORD *v71; // r8
  ULONG_PTR v72; // r8
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // r8
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v79; // rcx
  ULONG_PTR v80; // r8
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r14
  __int64 v85; // rdx
  ULONG_PTR v86; // r14
  __int64 v87; // rcx
  __int64 v88; // rcx
  int v89; // r8d
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rdx
  ULONG_PTR *v95; // rdx
  ULONG_PTR v96; // rcx
  __int64 v97; // rcx
  __int64 v98; // rdx
  BOOLEAN inserted; // al
  int *v100; // rdi
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+38h] [rbp-60h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = a3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 812081784;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = a1;
    *(_QWORD *)(v9 + 24) = v3 + 4432;
  }
  v10 = (_QWORD *)(v3 + 4432);
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( (_QWORD *)*v10 == v10 )
  {
    v90 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v90 + 40) )
    {
      v91 = *(_QWORD *)(v90 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v90 + 24)) & *(_DWORD *)(v90 + 32));
      *(_DWORD *)v91 = 828859000;
      *(_QWORD *)(v91 + 8) = a2;
      *(_QWORD *)(v91 + 16) = a1;
      *(_QWORD *)(v91 + 24) = 0LL;
    }
    *(_QWORD *)(a2 + 232) = 0LL;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 64);
    v12 = *v10 - 16LL;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v13 = 845636216;
      *(_QWORD *)(v13 + 8) = v12;
      *(_QWORD *)(v13 + 16) = a1;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v12 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x43787254uLL, 0LL);
    *(_QWORD *)(a2 + 232) = v12;
  }
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 811953732;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  v16 = *(_QWORD *)(a1 + 64);
  v17 = 0LL;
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
    v17 = *(_QWORD *)(a2 + 232);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 827870823;
      *(_QWORD *)(v20 + 8) = v17;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = a2;
    }
    v21 = *(_QWORD *)(v17 + 16);
    v22 = v16 + 4432;
    v23 = *(_QWORD *)(a1 + 64);
    if ( v21 == v22 )
    {
      if ( *(_QWORD *)(v23 + 40) )
      {
        v79 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v79 = 844648039;
        *(_QWORD *)(v79 + 8) = v21;
        *(_QWORD *)(v79 + 16) = 0LL;
        *(_QWORD *)(v79 + 24) = a2;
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
  *(_QWORD *)(a2 + 224) = v17;
  if ( !v17 )
    goto LABEL_93;
  while ( 1 )
  {
    v26 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v27 = 828730948;
      *(_QWORD *)(v27 + 8) = 0LL;
      *(_QWORD *)(v27 + 16) = 0LL;
      *(_QWORD *)(v27 + 24) = v17;
    }
    v28 = *(_QWORD *)(v17 + 440);
    if ( *(_DWORD *)(v28 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v28, 0x66725045uLL, 0LL);
    v29 = *(_QWORD *)(v28 + 24);
    if ( *(_DWORD *)(v29 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v29, 0x50456368uLL, 0LL);
    v30 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v30 + 40) )
    {
      v31 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_DWORD *)v31 = 845508164;
      *(_QWORD *)(v31 + 8) = v17;
      *(_QWORD *)(v31 + 16) = 0LL;
      *(_QWORD *)(v31 + 24) = v29;
    }
    v32 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v32 + 40) )
    {
      v33 = *(_QWORD *)(v32 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
      *(_DWORD *)v33 = 862285380;
      *(_QWORD *)(v33 + 8) = v17;
      *(_QWORD *)(v33 + 16) = 0LL;
      *(_QWORD *)(v33 + 24) = *(int *)(v17 + 112);
    }
    v34 = *(_DWORD *)(v17 + 112);
    if ( v34 == 9 || v34 == 6 )
      goto LABEL_45;
    if ( v34 != 5 )
    {
      if ( v34 <= 9 || v34 > 11 )
      {
        v35 = *(_QWORD *)(a1 + 64);
        v17 = 0LL;
        if ( *(_DWORD *)v35 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v35, 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v35 + 40) )
        {
          v36 = *(_QWORD *)(v35 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
          *(_DWORD *)v36 = 811093607;
          *(_QWORD *)(v36 + 8) = 0LL;
          *(_QWORD *)(v36 + 16) = 0LL;
          *(_QWORD *)(v36 + 24) = a2;
        }
        if ( *(_QWORD *)(a2 + 232) )
        {
          v37 = *(_QWORD *)(a1 + 64);
          v17 = *(_QWORD *)(a2 + 232);
          if ( *(_QWORD *)(v37 + 40) )
          {
            v38 = *(_QWORD *)(v37 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
            *(_DWORD *)v38 = 827870823;
            *(_QWORD *)(v38 + 8) = v17;
            *(_QWORD *)(v38 + 16) = 0LL;
            *(_QWORD *)(v38 + 24) = a2;
          }
          v39 = *(_QWORD *)(v17 + 16);
          v40 = *(_QWORD *)(a1 + 64);
          if ( v39 == v35 + 4432 )
          {
            if ( *(_QWORD *)(v40 + 40) )
            {
              v41 = *(_QWORD *)(v40 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
              *(_DWORD *)v41 = 844648039;
              *(_QWORD *)(v41 + 8) = v39;
              *(_QWORD *)(v41 + 16) = 0LL;
              *(_QWORD *)(v41 + 24) = a2;
            }
            *(_QWORD *)(a2 + 232) = 0LL;
          }
          else
          {
            v80 = v39 - 16;
            if ( *(_QWORD *)(v40 + 40) )
            {
              v81 = *(_QWORD *)(v40 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
              *(_DWORD *)v81 = 861425255;
              *(_QWORD *)(v81 + 8) = v80;
              *(_QWORD *)(v81 + 16) = 0LL;
              *(_QWORD *)(v81 + 24) = a2;
            }
            if ( *(_DWORD *)(v80 + 48) != 1131967060 )
              KeBugCheckEx(0xFEu, 6uLL, v80, 0x43787254uLL, 0LL);
            *(_QWORD *)(a2 + 232) = v80;
          }
        }
LABEL_85:
        *(_QWORD *)(a2 + 224) = v17;
        goto LABEL_86;
      }
LABEL_45:
      v42 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v42 + 40) )
      {
        v43 = *(_QWORD *)(v42 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
        *(_DWORD *)v43 = 895839812;
        *(_QWORD *)(v43 + 8) = v17;
        *(_QWORD *)(v43 + 16) = *(int *)(v17 + 216);
        *(_QWORD *)(v43 + 24) = *(int *)(v17 + 112);
      }
      v44 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)(v17 + 52) == 2 )
      {
        if ( *(_QWORD *)(v44 + 40) )
        {
          v97 = *(_QWORD *)(v44 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
          *(_DWORD *)v97 = 912617028;
          *(_QWORD *)(v97 + 8) = v17;
          *(_QWORD *)(v97 + 16) = 0LL;
          *(_QWORD *)(v97 + 24) = 0LL;
        }
        USBPORT_Core_iRemovePriorityTransfer(a1, v17);
        USBPORT_TxSetState(a1, v98, v17, 10, 16);
        *(_DWORD *)(v17 + 216) = 1001;
        goto LABEL_81;
      }
      if ( *(_QWORD *)(v44 + 40) )
      {
        v45 = *(_QWORD *)(v44 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
        *(_DWORD *)v45 = 929394244;
        *(_QWORD *)(v45 + 8) = v17;
        *(_QWORD *)(v45 + 16) = 0LL;
        *(_QWORD *)(v45 + 24) = 0LL;
      }
      v46 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v46 + 40) )
      {
        v47 = *(_QWORD *)(v46 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
        *(_DWORD *)v47 = 1164141924;
        *(_QWORD *)(v47 + 8) = v17;
        *(_QWORD *)(v47 + 16) = 0LL;
        *(_QWORD *)(v47 + 24) = v29;
      }
      if ( *(_DWORD *)(v17 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v17, 0x43787254uLL, 0LL);
      v48 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v48 + 40) )
      {
        v49 = *(_QWORD *)(v48 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
        *(_DWORD *)v49 = 1701602668;
        *(_QWORD *)(v49 + 8) = 0LL;
        *(_QWORD *)(v49 + 16) = 0LL;
        *(_QWORD *)(v49 + 24) = v17 + 264;
      }
      v50 = (_QWORD *)(v17 + 264);
      v51 = *(_QWORD *)(v17 + 264);
      v52 = *(_QWORD **)(v17 + 272);
      if ( *(_QWORD *)(v51 + 8) != v17 + 264 || (_QWORD *)*v52 != v50 )
        __fastfail(3u);
      *v52 = v51;
      *(_QWORD *)(v51 + 8) = v52;
      *v50 = 0LL;
      *(_QWORD *)(v17 + 272) = 0LL;
      USBPORT_Core_iRemovePriorityTransfer(a1, v17);
      v53 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v53 + 40) )
      {
        v54 = *(_QWORD *)(v53 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
        *(_DWORD *)v54 = 946171460;
        *(_QWORD *)(v54 + 8) = v17;
        *(_QWORD *)(v54 + 16) = *(int *)(v17 + 216);
        *(_QWORD *)(v54 + 24) = *(int *)(v17 + 112);
      }
      v55 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v55 + 40) )
      {
        v56 = *(_QWORD *)(v55 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
        *(_DWORD *)v56 = 812929908;
        *(_QWORD *)(v56 + 8) = v17;
        *(_QWORD *)(v56 + 16) = 10LL;
        *(_QWORD *)(v56 + 24) = 13LL;
      }
      v57 = *(_DWORD **)(a1 + 64);
      if ( *v57 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v57, 0x4F444648uLL, 0LL);
      v58 = *(_DWORD *)(v17 + 112);
      if ( v58 == 1 || v58 == 4 )
        --v57[1092];
      v59 = ((unsigned __int8)*(_DWORD *)(v17 + 616) + 1) & 0xF;
      *(_DWORD *)(v17 + 616) = v59;
      v59 *= 2LL;
      *(_DWORD *)(v17 + 8 * v59 + 620) = 10;
      *(_DWORD *)(v17 + 8 * v59 + 624) = *(_DWORD *)(v17 + 112);
      *(_DWORD *)(v17 + 8 * v59 + 628) = 13;
      v60 = *(_DWORD *)(v17 + 216);
      *(_DWORD *)(v17 + 112) = 13;
      switch ( v60 )
      {
        case 5:
          *(_DWORD *)(v17 + 216) = 3;
          break;
        case 4:
          *(_DWORD *)(v17 + 216) = 2;
          break;
        case 12:
          *(_DWORD *)(v17 + 216) = 10;
          break;
      }
      v61 = (_QWORD *)(v17 + 296);
      v62 = *(_QWORD **)(v3 + 4400);
      *v61 = v3 + 4392;
      v61[1] = v62;
      if ( *v62 != v3 + 4392 )
        __fastfail(3u);
      *v62 = v61;
      *(_QWORD *)(v3 + 4400) = v61;
      KeResetEvent((PRKEVENT)(v3 + 4408));
      v63 = v3 + 3912;
      if ( *(_DWORD *)(v3 + 3928) != 1668310104 )
        KeBugCheckEx(0xFEu, 6uLL, v3 + 3912, 0x63706458uLL, 0LL);
      v64 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v64 + 40) )
      {
        v65 = *(_QWORD *)(v64 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v64 + 24)) & *(_DWORD *)(v64 + 32));
        *(_DWORD *)v65 = 828994392;
        *(_QWORD *)(v65 + 8) = v63;
        *(_QWORD *)(v65 + 16) = 0LL;
        *(_QWORD *)(v65 + 24) = 0LL;
      }
      v66 = *(_DWORD *)(v3 + 4228);
      if ( v66 == 1 )
      {
        if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
          && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
        {
          inserted = KeInsertQueueDpc((PRKDPC)(v3 + 4000), 0LL, 0LL);
          v100 = *(int **)(a1 + 64);
          v67 = inserted;
          USBPORT_AssertSig((ULONG_PTR)v100, *v100, 0x4F444648u);
          ++v100[1520];
        }
        else
        {
          v67 = KeInsertQueueDpc((PRKDPC)(v3 + 3936), 0LL, 0LL);
        }
        if ( v67 )
        {
          v68 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v68 + 40) )
          {
            v69 = *(_QWORD *)(v68 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32));
            *(_DWORD *)v69 = 812929912;
            *(_QWORD *)(v69 + 8) = v63;
            *(_QWORD *)(v69 + 16) = 7LL;
            *(_QWORD *)(v69 + 24) = 2LL;
          }
          v70 = ((unsigned __int8)*(_DWORD *)(v3 + 4232) + 1) & 7;
          *(_DWORD *)(v3 + 4232) = v70;
          v70 *= 2LL;
          *(_DWORD *)(v63 + 8 * v70 + 324) = 7;
          *(_DWORD *)(v63 + 8 * v70 + 328) = *(_DWORD *)(v3 + 4228);
          *(_DWORD *)(v63 + 8 * v70 + 332) = 2;
          *(_DWORD *)(v3 + 4228) = 2;
          goto LABEL_78;
        }
        v89 = 9;
        goto LABEL_149;
      }
      if ( v66 != 2 )
      {
        if ( v66 == 3 )
        {
          v89 = 7;
LABEL_149:
          v66 = 4;
          goto LABEL_115;
        }
        if ( v66 <= 3 || v66 > 5 && v66 != 7 )
          goto LABEL_78;
      }
      v89 = 7;
LABEL_115:
      USBPORT_Xdpc_iSetState(a1, v3 + 3912, v89, v66);
LABEL_78:
      v71 = *(_DWORD **)(a1 + 64);
      if ( *v71 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v71, 0x4F444648uLL, 0LL);
      if ( (int)v71[1092] > 0 )
        USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v3 + 3456));
LABEL_81:
      v72 = *(_QWORD *)(a1 + 64);
      v17 = 0LL;
      if ( *(_DWORD *)v72 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v72, 0x4F444648uLL, 0LL);
      if ( *(_QWORD *)(v72 + 40) )
      {
        v73 = *(_QWORD *)(v72 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v72 + 24)) & *(_DWORD *)(v72 + 32));
        *(_DWORD *)v73 = 811093607;
        *(_QWORD *)(v73 + 8) = 0LL;
        *(_QWORD *)(v73 + 16) = 0LL;
        *(_QWORD *)(v73 + 24) = a2;
      }
      if ( *(_QWORD *)(a2 + 232) )
      {
        v82 = *(_QWORD *)(a1 + 64);
        v17 = *(_QWORD *)(a2 + 232);
        if ( *(_QWORD *)(v82 + 40) )
        {
          v83 = *(_QWORD *)(v82 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
          *(_DWORD *)v83 = 827870823;
          *(_QWORD *)(v83 + 8) = v17;
          *(_QWORD *)(v83 + 16) = 0LL;
          *(_QWORD *)(v83 + 24) = a2;
        }
        v84 = *(_QWORD *)(v17 + 16);
        v85 = *(_QWORD *)(a1 + 64);
        if ( v84 == v72 + 4432 )
        {
          if ( *(_QWORD *)(v85 + 40) )
          {
            v88 = *(_QWORD *)(v85 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32));
            *(_DWORD *)v88 = 844648039;
            *(_QWORD *)(v88 + 8) = v84;
            *(_QWORD *)(v88 + 16) = 0LL;
            *(_QWORD *)(v88 + 24) = a2;
          }
          *(_QWORD *)(a2 + 232) = 0LL;
        }
        else
        {
          v86 = v84 - 16;
          if ( *(_QWORD *)(v85 + 40) )
          {
            v87 = *(_QWORD *)(v85 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32));
            *(_DWORD *)v87 = 861425255;
            *(_QWORD *)(v87 + 8) = v86;
            *(_QWORD *)(v87 + 16) = 0LL;
            *(_QWORD *)(v87 + 24) = a2;
          }
          USBPORT_AssertSig(v86, *(_DWORD *)(v86 + 48), 0x43787254u);
          *(_QWORD *)(a2 + 232) = v86;
        }
      }
      goto LABEL_85;
    }
    v92 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v92 + 40) )
    {
      v93 = *(_QWORD *)(v92 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v92 + 24)) & *(_DWORD *)(v92 + 32));
      *(_DWORD *)v93 = 879062596;
      *(_QWORD *)(v93 + 8) = v17;
      *(_QWORD *)(v93 + 16) = *(int *)(v17 + 216);
      *(_QWORD *)(v93 + 24) = *(int *)(v17 + 112);
    }
    USBPORT_Core_iRemovePriorityTransfer(a1, v17);
    USBPORT_TxSetState(a1, v94, v17, 10, 17);
    switch ( *(_DWORD *)(v17 + 216) )
    {
      case 4:
        *(_DWORD *)(v17 + 216) = 2;
        break;
      case 5:
        *(_DWORD *)(v17 + 216) = 3;
        break;
      case 0xC:
        *(_DWORD *)(v17 + 216) = 10;
        break;
    }
    v95 = *(ULONG_PTR **)(v3 + 4400);
    v96 = v17 + 296;
    *(_QWORD *)(v17 + 296) = v3 + 4392;
    *(_QWORD *)(v17 + 304) = v95;
    if ( *v95 != v3 + 4392 )
      __fastfail(3u);
    *v95 = v96;
    *(_QWORD *)(v3 + 4400) = v96;
    KeResetEvent((PRKEVENT)(v3 + 4408));
    USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v3 + 3912));
LABEL_86:
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v74 = MEMORY[0xFFFFF78000000320];
    v75 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v75 + 40) )
    {
      v76 = *(_QWORD *)(v75 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32));
      *(_QWORD *)(v76 + 8) = SHIDWORD(v74);
      *(_QWORD *)(v76 + 16) = (unsigned int)v74;
      *(_DWORD *)v76 = 1265593716;
      *(_QWORD *)(v76 + 24) = v7;
    }
    if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v74 > *(_QWORD *)(v7 + 40) )
      break;
    if ( !v17 )
      goto LABEL_92;
  }
  *(_DWORD *)(v7 + 16) = 2;
  USBPORT_Xdpc_iSignal(a1, (_DWORD *)a2);
LABEL_92:
  v4 = a3;
LABEL_93:
  *(_DWORD *)(a2 + 296) = 0;
  v77 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v77 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v77 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v77 + 4608), v4);
  return USBPORT_Xdpc_End(a1, a2);
}
