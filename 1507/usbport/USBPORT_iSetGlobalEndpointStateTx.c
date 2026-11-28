/*
 * XREFs of USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114B0
 * Callers:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C0001360 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_Core_iZapEndpoint @ 0x1C0004AF0 (USBPORT_Core_iZapEndpoint.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000C6F0 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C000D660 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0010190 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010B60 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C0010E80 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C00142A0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x1C001675C (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Core_iResumeEndpoint @ 0x1C001EEB0 (USBPORT_Core_iResumeEndpoint.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x1C0037234 (USBPORT_Core_iClearTTBufferComplete.c)
 * Callees:
 *     USBPORT_SignalEpStateEvent @ 0x1C000965C (USBPORT_SignalEpStateEvent.c)
 *     USBPORT_Core_iEndpointActive @ 0x1C0014504 (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_SetEp_ACTIVE @ 0x1C00145C0 (USBPORT_SetEp_ACTIVE.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C001475C (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_SetEp_PAUSE @ 0x1C00150F8 (USBPORT_SetEp_PAUSE.c)
 *     MPf_SetEndpointState @ 0x1C0015380 (MPf_SetEndpointState.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x1C001675C (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C00167F0 (USBPORT_SetEp_REMOVE.c)
 *     MPf_SetEndpointStatus @ 0x1C001E88C (MPf_SetEndpointStatus.c)
 *     MPf_AbortTransfer @ 0x1C001E968 (MPf_AbortTransfer.c)
 *     MPf_CloseEndpoint @ 0x1C001EACC (MPf_CloseEndpoint.c)
 *     MPf_DbgFreeEndpoint @ 0x1C001EFD8 (MPf_DbgFreeEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     MPf_GetEndpointState @ 0x1C002FDD4 (MPf_GetEndpointState.c)
 *     MPf_RebalanceEndpoint @ 0x1C00300A4 (MPf_RebalanceEndpoint.c)
 *     MPf_SubmitIsochTransfer @ 0x1C00304F8 (MPf_SubmitIsochTransfer.c)
 *     USBPORT_SetEp_CLOSED @ 0x1C003239C (USBPORT_SetEp_CLOSED.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointStateTx(
        __int64 a1,
        ULONG_PTR a2,
        unsigned int a3,
        __int64 a4,
        int *a5,
        __int64 a6)
{
  ULONG_PTR v6; // rbx
  __int64 v7; // r11
  int v10; // r13d
  __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // ecx
  KIRQL v19; // r12
  KIRQL v20; // dl
  KSPIN_LOCK *v21; // rcx
  __int64 result; // rax
  KIRQL v23; // di
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // eax
  int v32; // ebp
  __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  ULONG_PTR v38; // rbx
  ULONG_PTR *v39; // rax
  int v40; // ebp
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  unsigned int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rcx
  int v51; // ebp
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  int v57; // edi
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  int v63; // eax
  __int64 v64; // rcx
  _QWORD *v65; // rax
  __int64 v66; // rcx
  int EndpointState; // eax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  _QWORD *v73; // rcx
  __int64 v74; // rcx
  _QWORD *v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  v10 = 6;
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v11 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v11 = 826893683;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = a2;
    *(_QWORD *)(v11 + 24) = (int)a3;
  }
  LODWORD(v12) = *(_DWORD *)(a2 + 96);
  v13 = ((unsigned __int8)*(_DWORD *)(a2 + 152) + 1) & 7;
  *(_DWORD *)(a2 + 152) = v13;
  v14 = 16 * v13;
  v15 = (unsigned int *)(v14 + a2 + 156);
  *v15 = a3;
  v15[1] = v12;
  if ( a3 == 14 || a3 == 16 )
  {
LABEL_5:
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 944334195;
      *(_QWORD *)(v17 + 8) = *(int *)(a2 + 76);
      *(_QWORD *)(v17 + 16) = a2;
      *(_QWORD *)(v17 + 24) = *(int *)(a2 + 96);
    }
    v18 = *(_DWORD *)(a2 + 96);
    if ( v18 >= 4 && v18 < 10 )
      goto LABEL_9;
    if ( !v18 || v18 == 3 || v18 == 10 )
      goto LABEL_17;
    if ( v18 == 11 )
    {
      v10 = 0;
    }
    else
    {
LABEL_9:
      if ( a3 == 14 )
      {
        v10 = 0;
        if ( *(_DWORD *)(a2 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
        if ( (*(_DWORD *)(a2 + 32) & 2) == 0
          && *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 216LL)
          && (*(_DWORD *)(v6 + 1676) & 0x40) == 0 )
        {
          v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
          v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
          v21 = (KSPIN_LOCK *)(v6 + 2336);
          if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
          {
            KeReleaseSpinLock(v21, v20);
          }
          else
          {
            KeReleaseSpinLock(v21, v20);
            (*(void (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(v6 + 1096) + 216LL))(
              *(_QWORD *)(v6 + 1088),
              a2 + 712);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v19);
        }
        goto LABEL_17;
      }
      if ( a3 != 16 )
      {
        if ( a3 == 15 && a4 )
        {
          v10 = 0;
          MPf_AbortTransfer(v6, a2, a4, a6);
        }
        goto LABEL_17;
      }
      if ( a4 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
      {
        if ( (*(_DWORD *)(a4 + 108) & 0x20) != 0 )
        {
          v10 = MPf_SubmitIsochTransfer(v6, a2, a4);
        }
        else
        {
          v10 = 5;
          if ( !*(_QWORD *)(*(_QWORD *)(v6 + 1096) + 176LL) )
            goto LABEL_30;
          v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
          v10 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, __int64, _QWORD, __int64))(*(_QWORD *)(v6 + 1096) + 176LL))(
                  *(_QWORD *)(v6 + 1088),
                  a2 + 712,
                  a4 + 352,
                  *(_QWORD *)(a4 + 448),
                  a4 + 896);
          KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v23);
        }
        v7 = a4;
LABEL_30:
        if ( !v10 )
          *(_DWORD *)(a2 + 600) = *(_DWORD *)(v7 + 360);
      }
    }
LABEL_17:
    v15[2] = v12;
    v15[3] = *(_DWORD *)(a2 + 76);
    goto LABEL_18;
  }
  switch ( a3 )
  {
    case 1u:
      v36 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v36 + 40) )
      {
        v37 = *(_QWORD *)(v36 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v37 = 843670899;
        *(_QWORD *)(v37 + 8) = 0LL;
        *(_QWORD *)(v37 + 16) = a2;
        *(_QWORD *)(v37 + 24) = *(int *)(a2 + 96);
      }
      if ( *(_DWORD *)(a2 + 96) )
        goto LABEL_38;
      v38 = v6 + 4592;
      v39 = *(ULONG_PTR **)(v38 + 8);
      *(_QWORD *)a2 = v38;
      *(_QWORD *)(a2 + 8) = v39;
      if ( *v39 != v38 )
        __fastfail(3u);
      *v39 = a2;
      *(_QWORD *)(v38 + 8) = a2;
LABEL_56:
      *(_DWORD *)(a2 + 80) = 2;
      *(_DWORD *)(a2 + 76) = 2;
LABEL_57:
      LODWORD(v12) = 6;
      *(_DWORD *)(a2 + 96) = 6;
      goto LABEL_38;
    case 2u:
      v47 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v47 + 40) )
      {
        v14 = *(_QWORD *)(v47 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
        *(_DWORD *)v14 = 842098035;
        *(_QWORD *)(v14 + 8) = 0LL;
        *(_QWORD *)(v14 + 16) = a2;
        *(_QWORD *)(v14 + 24) = *(int *)(a2 + 96);
      }
      LODWORD(v12) = *(_DWORD *)(a2 + 96);
      if ( (_DWORD)v12 == 4 || (_DWORD)v12 == 6 || (_DWORD)v12 == 8 )
      {
        v48 = USBPORT_SetEp_REMOVE(a1, a2);
        *(_DWORD *)(a2 + 96) = v48;
        LODWORD(v12) = v48;
        v15[2] = v48;
        v15[3] = *(_DWORD *)(a2 + 76);
        break;
      }
      if ( (_DWORD)v12 != 11 )
        goto LABEL_38;
      USBPORT_SignalEpStateEvent(v14, a2, 4);
      v15[2] = 11;
      v15[3] = *(_DWORD *)(a2 + 76);
      break;
    case 3u:
      v61 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v61 + 40) )
      {
        v62 = *(_QWORD *)(v61 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32));
        *(_DWORD *)v62 = 858875251;
        *(_QWORD *)(v62 + 8) = 0LL;
        *(_QWORD *)(v62 + 16) = a2;
        *(_QWORD *)(v62 + 24) = *(int *)(a2 + 96);
      }
      v63 = *(_DWORD *)(a2 + 96);
      switch ( v63 )
      {
        case 11:
          v64 = *(_QWORD *)a2;
          v65 = *(_QWORD **)(a2 + 8);
          if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || *v65 != a2 )
            __fastfail(3u);
          *v65 = v64;
          *(_QWORD *)(v64 + 8) = v65;
          *(_QWORD *)(a2 + 8) = a2;
          *(_QWORD *)a2 = a2;
          goto LABEL_121;
        case 0:
          *(_DWORD *)(a2 + 76) = 5;
          *(_DWORD *)(a2 + 80) = 5;
LABEL_121:
          *(_DWORD *)(a2 + 96) = 3;
          break;
        case 7:
          v74 = *(_QWORD *)a2;
          v75 = *(_QWORD **)(a2 + 8);
          if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || *v75 != a2 )
            __fastfail(3u);
          *v75 = v74;
          *(_QWORD *)(v74 + 8) = v75;
          *(_QWORD *)(a2 + 8) = a2;
          *(_QWORD *)a2 = a2;
          *(_DWORD *)(a2 + 96) = USBPORT_SetEp_CLOSED(a1, a2);
          break;
        case 10:
          v72 = *(_QWORD *)a2;
          if ( *(_QWORD *)a2 )
          {
            v73 = *(_QWORD **)(a2 + 8);
            if ( v73 )
            {
              if ( *(_QWORD *)(v72 + 8) != a2 || *v73 != a2 )
                __fastfail(3u);
              *v73 = v72;
              *(_QWORD *)(v72 + 8) = v73;
              *(_QWORD *)(a2 + 8) = a2;
              *(_QWORD *)a2 = a2;
            }
          }
          break;
      }
      LODWORD(v12) = 9;
      v15[2] = 9;
      v15[3] = *(_DWORD *)(a2 + 76);
      break;
    case 4u:
    case 9u:
      v12 = *(int *)(a2 + 96);
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 910779763;
        *(_QWORD *)(v25 + 8) = 0LL;
        *(_QWORD *)(v25 + 16) = a2;
        *(_QWORD *)(v25 + 24) = v12;
      }
      switch ( (_DWORD)v12 )
      {
        case 6:
          v26 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v26 + 40) )
          {
            v27 = *(_QWORD *)(v26 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
            *(_DWORD *)v27 = 927556979;
            *(_QWORD *)(v27 + 8) = 0LL;
            *(_QWORD *)(v27 + 16) = a2;
            *(_QWORD *)(v27 + 24) = 6LL;
          }
LABEL_37:
          v28 = USBPORT_SetEp_ACTIVE(a1, a2);
          *(_DWORD *)(a2 + 96) = v28;
          LODWORD(v12) = v28;
          USBPORT_Core_iEndpointActive(a1, a2);
          break;
        case 2:
        case 7:
        case 0xB:
          v68 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v68 + 40) )
          {
            v69 = *(_QWORD *)(v68 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32));
            *(_DWORD *)v69 = 944334195;
            *(_QWORD *)(v69 + 8) = 0LL;
            *(_QWORD *)(v69 + 16) = a2;
            *(_QWORD *)(v69 + 24) = v12;
          }
          break;
        case 0xC:
          LODWORD(v12) = 14;
          *(_DWORD *)(a2 + 96) = 14;
          break;
        case 0xD:
          LODWORD(v12) = 15;
          *(_DWORD *)(a2 + 96) = 15;
          break;
      }
      goto LABEL_38;
    case 5u:
    case 8u:
      v12 = *(int *)(a2 + 96);
      v34 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v34 + 40) )
      {
        v14 = *(_QWORD *)(v34 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
        *(_DWORD *)v14 = 961111411;
        *(_QWORD *)(v14 + 8) = 0LL;
        *(_QWORD *)(v14 + 16) = a2;
        *(_QWORD *)(v14 + 24) = v12;
      }
      if ( (_DWORD)v12 == 4 )
      {
        v35 = USBPORT_SetEp_PAUSE(a1, a3, a2);
        *(_DWORD *)(a2 + 96) = v35;
        LODWORD(v12) = v35;
        v15[2] = v35;
        v15[3] = *(_DWORD *)(a2 + 76);
      }
      else
      {
        switch ( (int)v12 )
        {
          case 5:
          case 8:
            *(_DWORD *)(a2 + 96) = 5;
            LODWORD(v12) = 5;
            goto LABEL_38;
          case 6:
            if ( a3 == 8 )
              USBPORT_Core_iEndpointPaused(a1, a2);
            goto LABEL_38;
          case 7:
            USBPORT_SignalEpStateEvent(v14, a2, 2);
            LODWORD(v12) = *(_DWORD *)(a2 + 96);
            goto LABEL_38;
          case 11:
            LODWORD(v12) = *(_DWORD *)(a2 + 96);
            USBPORT_SignalEpStateEvent(v14, a2, 2);
            v15[2] = v12;
            v15[3] = *(_DWORD *)(a2 + 76);
            break;
          case 14:
            goto LABEL_182;
          case 15:
            goto LABEL_147;
          default:
            goto LABEL_38;
        }
      }
      break;
    case 6u:
    case 0xAu:
      v29 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v29 + 40) )
      {
        v30 = *(_QWORD *)(v29 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
        *(_DWORD *)v30 = 808543603;
        *(_QWORD *)(v30 + 8) = 0LL;
        *(_QWORD *)(v30 + 16) = a2;
        *(_QWORD *)(v30 + 24) = *(int *)(a2 + 96);
      }
      v31 = *(_DWORD *)(a2 + 96);
      switch ( v31 )
      {
        case 5:
          if ( a3 == 10 )
          {
            v32 = 10;
            *(_DWORD *)(a2 + 96) = 10;
          }
          else
          {
            *(_DWORD *)(a2 + 96) = 6;
            v32 = 6;
          }
          *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
          v15[2] = v32;
          v15[3] = *(_DWORD *)(a2 + 76);
          if ( a5 )
            *a5 = 6;
          USBPORT_Core_iEndpointPaused(a1, a2);
          USBPORT_SignalEpStateEvent(v33, a2, 2);
          return *(unsigned int *)(a2 + 96);
        case 8:
          if ( a3 == 10 )
          {
            v40 = 10;
            *(_DWORD *)(a2 + 96) = 10;
          }
          else
          {
            *(_DWORD *)(a2 + 96) = 6;
            v40 = 6;
          }
          *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
          v15[2] = v40;
          v15[3] = *(_DWORD *)(a2 + 76);
          if ( a5 )
            *a5 = 6;
          USBPORT_Core_iEndpointPaused(a1, a2);
          v41 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v41 + 40) )
          {
            v42 = *(_QWORD *)(v41 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
            *(_DWORD *)v42 = 892429683;
            *(_QWORD *)(v42 + 8) = 0LL;
            *(_QWORD *)(v42 + 16) = a2;
            *(_QWORD *)(v42 + 24) = *(int *)(a2 + 96);
          }
          result = USBPORT_iSetGlobalEndpointState(a1, a2, 9LL);
          *(_DWORD *)(a2 + 96) = result;
          return result;
        case 2:
          if ( a3 == 10 )
            v51 = 10;
          else
            v51 = 7;
          *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
          *(_DWORD *)(a2 + 96) = v51;
          v15[2] = v51;
          v15[3] = *(_DWORD *)(a2 + 76);
          if ( a5 )
            *a5 = 6;
          USBPORT_Core_iEndpointPaused(a1, a2);
          USBPORT_SignalEpStateEvent(v52, a2, 4);
          return *(unsigned int *)(a2 + 96);
      }
      if ( a3 == 10 )
      {
        v70 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v70 + 40) )
        {
          v71 = *(_QWORD *)(v70 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v70 + 24)) & *(_DWORD *)(v70 + 32));
          *(_DWORD *)v71 = 825320819;
          *(_QWORD *)(v71 + 8) = 0LL;
          *(_QWORD *)(v71 + 16) = a2;
          *(_QWORD *)(v71 + 24) = *(int *)(a2 + 96);
        }
        LODWORD(v12) = 10;
        *(_DWORD *)(a2 + 96) = 10;
      }
      goto LABEL_38;
    case 7u:
      *(_DWORD *)(a2 + 32) &= ~8u;
      LODWORD(v12) = 6;
      *(_DWORD *)(a2 + 76) = 2;
      *(_DWORD *)(a2 + 96) = 6;
      *(_DWORD *)(a2 + 80) = 2;
      v15[2] = 6;
      v15[3] = *(_DWORD *)(a2 + 76);
      break;
    case 0xBu:
      v43 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v43 + 40) )
      {
        v44 = *(_QWORD *)(v43 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
        *(_DWORD *)v44 = 860448115;
        *(_QWORD *)(v44 + 8) = *(int *)(a2 + 76);
        *(_QWORD *)(v44 + 16) = a2;
        *(_QWORD *)(v44 + 24) = *(int *)(a2 + 96);
      }
      v45 = *(_QWORD *)(a1 + 64);
      if ( (_DWORD)v12 == 10 )
      {
        if ( *(_QWORD *)(v45 + 40) )
        {
          v66 = *(_QWORD *)(v45 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
          *(_DWORD *)v66 = 877225331;
          *(_QWORD *)(v66 + 8) = 0LL;
          *(_QWORD *)(v66 + 16) = a2;
          *(_QWORD *)(v66 + 24) = *(int *)(a2 + 96);
        }
        EndpointState = MPf_GetEndpointState(v6, a2);
        *(_DWORD *)(a2 + 76) = EndpointState;
        switch ( EndpointState )
        {
          case 2:
            *(_DWORD *)(a2 + 96) = 6;
            LODWORD(v12) = 6;
            break;
          case 3:
            *(_DWORD *)(a2 + 96) = 4;
            LODWORD(v12) = 4;
            break;
          case 4:
            LODWORD(v12) = 7;
            *(_DWORD *)(a2 + 96) = 7;
            break;
        }
        goto LABEL_76;
      }
      if ( (_DWORD)v12 != 11 )
      {
        if ( *(_QWORD *)(v45 + 40) )
        {
          v46 = *(_QWORD *)(v45 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
          *(_DWORD *)v46 = 894002547;
          *(_QWORD *)(v46 + 8) = *(int *)(a2 + 76);
          *(_QWORD *)(v46 + 16) = a2;
          *(_QWORD *)(v46 + 24) = *(int *)(a2 + 96);
        }
        LODWORD(v12) = *(_DWORD *)(a2 + 96);
LABEL_76:
        MPf_SetEndpointStatus(v6, a2);
        v15[2] = v12;
        v15[3] = *(_DWORD *)(a2 + 76);
        break;
      }
      if ( *(_QWORD *)(v45 + 40) )
      {
        v60 = *(_QWORD *)(v45 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
        *(_DWORD *)v60 = 2016765299;
        *(_QWORD *)(v60 + 8) = *(int *)(a2 + 76);
LABEL_107:
        *(_QWORD *)(v60 + 16) = a2;
        *(_QWORD *)(v60 + 24) = *(int *)(a2 + 96);
      }
LABEL_108:
      LODWORD(v12) = *(_DWORD *)(a2 + 96);
      v15[2] = v12;
      v15[3] = *(_DWORD *)(a2 + 76);
      break;
    case 0xDu:
      v55 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v55 + 40) )
      {
        v56 = *(_QWORD *)(v55 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
        *(_DWORD *)v56 = 909206899;
        *(_QWORD *)(v56 + 8) = 0LL;
        *(_QWORD *)(v56 + 16) = a2;
        *(_QWORD *)(v56 + 24) = *(int *)(a2 + 96);
      }
      v57 = *(_DWORD *)(a2 + 96);
      if ( v57 )
      {
        if ( v57 != 11 )
        {
          MPf_SetEndpointState(v6, a2, 4LL);
          *(_DWORD *)(a2 + 80) = 4;
          *(_DWORD *)(a2 + 76) = 4;
          MPf_CloseEndpoint(v6, a2);
          *(_DWORD *)(a2 + 76) = 5;
          *(_DWORD *)(a2 + 80) = 5;
          MPf_DbgFreeEndpoint(v6, a2);
          if ( v57 == 5 )
          {
            USBPORT_SignalEpStateEvent(v58, a2, 2);
          }
          else if ( v57 == 2 )
          {
            USBPORT_SignalEpStateEvent(v58, a2, 4);
          }
        }
      }
      else
      {
        *(_DWORD *)(a2 + 76) = 5;
        *(_DWORD *)(a2 + 80) = 5;
      }
      LODWORD(v12) = 11;
      *(_DWORD *)(a2 + 96) = 11;
      v15[2] = 11;
      v15[3] = *(_DWORD *)(a2 + 76);
      break;
    case 0xFu:
      goto LABEL_5;
    case 0x11u:
      v59 = *(_QWORD *)(a1 + 64);
      if ( !*(_QWORD *)(v59 + 40) )
        goto LABEL_108;
      v60 = *(_QWORD *)(v59 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
      *(_DWORD *)v60 = 925984115;
      *(_QWORD *)(v60 + 8) = 0LL;
      goto LABEL_107;
    case 0x12u:
      v53 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v53 + 40) )
      {
        v54 = *(_QWORD *)(v53 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
        *(_DWORD *)v54 = 942761331;
        *(_QWORD *)(v54 + 8) = 0LL;
        *(_QWORD *)(v54 + 16) = a2;
        *(_QWORD *)(v54 + 24) = *(int *)(a2 + 96);
      }
      LODWORD(v12) = *(_DWORD *)(a2 + 96);
      if ( (_DWORD)v12 == 7 )
      {
        MPf_CloseEndpoint(v6, a2);
        *(_DWORD *)(a2 + 76) = 5;
        *(_DWORD *)(a2 + 80) = 5;
        MPf_DbgFreeEndpoint(v6, a2);
        memset((void *)(a2 + 712), 0, *(unsigned int *)(a2 + 704));
        LODWORD(v12) = 11;
      }
      *(_DWORD *)(a2 + 96) = v12;
      v15[2] = v12;
      v15[3] = *(_DWORD *)(a2 + 76);
      break;
    case 0x13u:
      v76 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v76 + 40) )
      {
        v77 = *(_QWORD *)(v76 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
        *(_DWORD *)v77 = 942761331;
        *(_QWORD *)(v77 + 8) = 0LL;
        *(_QWORD *)(v77 + 16) = a2;
        *(_QWORD *)(v77 + 24) = *(int *)(a2 + 96);
      }
      LODWORD(v12) = *(_DWORD *)(a2 + 96);
      if ( (_DWORD)v12 != 11 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
        MPf_RebalanceEndpoint(v6, a2);
      goto LABEL_38;
    case 0x14u:
      v49 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v49 + 40) )
      {
        v50 = *(_QWORD *)(v49 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32));
        *(_DWORD *)v50 = 843670899;
        *(_QWORD *)(v50 + 8) = 0LL;
        *(_QWORD *)(v50 + 16) = a2;
        *(_QWORD *)(v50 + 24) = *(int *)(a2 + 96);
      }
      if ( *(_DWORD *)(a2 + 96) != 11 )
        goto LABEL_38;
      goto LABEL_56;
    case 0x15u:
      v12 = *(int *)(a2 + 96);
      v78 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v78 + 40) )
      {
        v79 = *(_QWORD *)(v78 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v78 + 24)) & *(_DWORD *)(v78 + 32));
        *(_DWORD *)v79 = 825386355;
        *(_QWORD *)(v79 + 8) = 0LL;
        *(_QWORD *)(v79 + 16) = a2;
        *(_QWORD *)(v79 + 24) = v12;
      }
      if ( (_DWORD)v12 == 6 )
      {
LABEL_182:
        LODWORD(v12) = 12;
        *(_DWORD *)(a2 + 96) = 12;
      }
      goto LABEL_38;
    case 0x16u:
      v12 = *(int *)(a2 + 96);
      v80 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v80 + 40) )
      {
        v81 = *(_QWORD *)(v80 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v80 + 24)) & *(_DWORD *)(v80 + 32));
        *(_DWORD *)v81 = 842163571;
        *(_QWORD *)(v81 + 8) = 0LL;
        *(_QWORD *)(v81 + 16) = a2;
        *(_QWORD *)(v81 + 24) = v12;
      }
      if ( (_DWORD)v12 == 12 )
      {
LABEL_147:
        LODWORD(v12) = 13;
LABEL_148:
        *(_DWORD *)(a2 + 96) = v12;
        goto LABEL_38;
      }
      if ( (_DWORD)v12 == 14 )
      {
        LODWORD(v12) = 15;
        goto LABEL_148;
      }
LABEL_38:
      v15[2] = v12;
      v15[3] = *(_DWORD *)(a2 + 76);
      break;
    case 0x17u:
      v12 = *(int *)(a2 + 96);
      v82 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v82 + 40) )
      {
        v83 = *(_QWORD *)(v82 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
        *(_DWORD *)v83 = 858940787;
        *(_QWORD *)(v83 + 8) = 0LL;
        *(_QWORD *)(v83 + 16) = a2;
        *(_QWORD *)(v83 + 24) = v12;
      }
      if ( (_DWORD)v12 == 13 )
        goto LABEL_57;
      if ( (_DWORD)v12 == 15 )
        goto LABEL_37;
      goto LABEL_38;
    default:
      v84 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v84 + 40) )
      {
        v85 = *(_QWORD *)(v84 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v84 + 24)) & *(_DWORD *)(v84 + 32));
        *(_DWORD *)v85 = 1482188147;
        *(_QWORD *)(v85 + 8) = 0LL;
        *(_QWORD *)(v85 + 16) = a2;
        *(_QWORD *)(v85 + 24) = *(int *)(a2 + 96);
      }
      break;
  }
LABEL_18:
  if ( a5 )
    *a5 = v10;
  return (unsigned int)v12;
}
