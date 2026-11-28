/*
 * XREFs of USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013D00
 * Callers:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C0001360 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_Core_iZapEndpoint @ 0x1C0004CD0 (USBPORT_Core_iZapEndpoint.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000F11C (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C00107DC (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C00108E0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0012500 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0013130 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C00136B0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_iResumeEndpoint @ 0x1C001C7F0 (USBPORT_Core_iResumeEndpoint.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x1C0020CB8 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x1C003782C (USBPORT_Core_iClearTTBufferComplete.c)
 * Callees:
 *     MPf_SubmitIsochTransfer @ 0x1C0001910 (MPf_SubmitIsochTransfer.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C000F2A4 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_SetEp_PAUSE @ 0x1C000F710 (USBPORT_SetEp_PAUSE.c)
 *     MPf_SetEndpointState @ 0x1C0010614 (MPf_SetEndpointState.c)
 *     USBPORT_SetEp_ACTIVE @ 0x1C00106B0 (USBPORT_SetEp_ACTIVE.c)
 *     USBPORT_Core_iEndpointActive @ 0x1C0010714 (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_SignalEpStateEvent @ 0x1C001F874 (USBPORT_SignalEpStateEvent.c)
 *     MPf_SetEndpointStatus @ 0x1C001FA44 (MPf_SetEndpointStatus.c)
 *     MPf_AbortTransfer @ 0x1C001FC0C (MPf_AbortTransfer.c)
 *     MPf_CloseEndpoint @ 0x1C001FCB4 (MPf_CloseEndpoint.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C00202A8 (USBPORT_SetEp_REMOVE.c)
 *     MPf_DbgFreeEndpoint @ 0x1C002037C (MPf_DbgFreeEndpoint.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x1C0020CB8 (USBPORT_iSetGlobalEndpointState.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     MPf_GetEndpointState @ 0x1C0030DD0 (MPf_GetEndpointState.c)
 *     MPf_RebalanceEndpoint @ 0x1C00310A0 (MPf_RebalanceEndpoint.c)
 *     USBPORT_SetEp_CLOSED @ 0x1C00332EC (USBPORT_SetEp_CLOSED.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointStateTx(__int64 a1, _DWORD *a2, int a3, __int64 a4, int *a5, __int64 a6)
{
  ULONG_PTR v6; // rbx
  __int64 v7; // r11
  int v10; // r13d
  __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rcx
  int *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // ecx
  KIRQL v19; // r12
  KIRQL v20; // dl
  KSPIN_LOCK *v21; // rcx
  __int64 result; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  KIRQL v28; // di
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // eax
  int v32; // ebp
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  ULONG_PTR v38; // rbx
  _QWORD *v39; // rax
  int v40; // ebp
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  int v48; // eax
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
    *(_QWORD *)(v11 + 24) = a3;
  }
  LODWORD(v12) = a2[24];
  v13 = ((unsigned __int8)a2[38] + 1) & 7;
  a2[38] = v13;
  v14 = 16 * v13;
  v15 = (_DWORD *)((char *)a2 + v14 + 156);
  *v15 = a3;
  v15[1] = v12;
  if ( a3 != 14 )
  {
    switch ( a3 )
    {
      case 1:
        v36 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v36 + 40) )
        {
          v37 = *(_QWORD *)(v36 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
          *(_DWORD *)v37 = 843670899;
          *(_QWORD *)(v37 + 8) = 0LL;
          *(_QWORD *)(v37 + 16) = a2;
          *(_QWORD *)(v37 + 24) = (int)a2[24];
        }
        if ( a2[24] )
          goto LABEL_28;
        v38 = v6 + 4592;
        v39 = *(_QWORD **)(v38 + 8);
        if ( *v39 != v38 )
          __fastfail(3u);
        *(_QWORD *)a2 = v38;
        *((_QWORD *)a2 + 1) = v39;
        *v39 = a2;
        *(_QWORD *)(v38 + 8) = a2;
LABEL_55:
        a2[20] = 2;
        a2[19] = 2;
LABEL_56:
        LODWORD(v12) = 6;
        a2[24] = 6;
        goto LABEL_28;
      case 2:
        v47 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v47 + 40) )
        {
          v14 = *(_QWORD *)(v47 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
          *(_DWORD *)v14 = 842098035;
          *(_QWORD *)(v14 + 8) = 0LL;
          *(_QWORD *)(v14 + 16) = a2;
          *(_QWORD *)(v14 + 24) = (int)a2[24];
        }
        LODWORD(v12) = a2[24];
        if ( (_DWORD)v12 == 4 || (_DWORD)v12 == 6 || (_DWORD)v12 == 8 )
        {
          v48 = USBPORT_SetEp_REMOVE(a1, a2);
          a2[24] = v48;
          LODWORD(v12) = v48;
          v15[2] = v48;
          v15[3] = a2[19];
          goto LABEL_18;
        }
        if ( (_DWORD)v12 != 11 )
          goto LABEL_28;
        USBPORT_SignalEpStateEvent(v14, a2, 4LL);
        v15[2] = 11;
        v15[3] = a2[19];
        goto LABEL_18;
      case 3:
        v61 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v61 + 40) )
        {
          v62 = *(_QWORD *)(v61 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32));
          *(_DWORD *)v62 = 858875251;
          *(_QWORD *)(v62 + 8) = 0LL;
          *(_QWORD *)(v62 + 16) = a2;
          *(_QWORD *)(v62 + 24) = (int)a2[24];
        }
        v63 = a2[24];
        if ( v63 == 11 )
        {
          v64 = *(_QWORD *)a2;
          v65 = (_QWORD *)*((_QWORD *)a2 + 1);
          if ( *(_DWORD **)(*(_QWORD *)a2 + 8LL) != a2 || (_DWORD *)*v65 != a2 )
            __fastfail(3u);
          *v65 = v64;
          *(_QWORD *)(v64 + 8) = v65;
          *((_QWORD *)a2 + 1) = a2;
          *(_QWORD *)a2 = a2;
        }
        else
        {
          if ( v63 )
          {
            if ( v63 == 7 )
            {
              v74 = *(_QWORD *)a2;
              v75 = (_QWORD *)*((_QWORD *)a2 + 1);
              if ( *(_DWORD **)(*(_QWORD *)a2 + 8LL) != a2 || (_DWORD *)*v75 != a2 )
                __fastfail(3u);
              *v75 = v74;
              *(_QWORD *)(v74 + 8) = v75;
              *((_QWORD *)a2 + 1) = a2;
              *(_QWORD *)a2 = a2;
              a2[24] = USBPORT_SetEp_CLOSED(a1, a2);
            }
            else if ( v63 == 10 )
            {
              v72 = *(_QWORD *)a2;
              if ( *(_QWORD *)a2 )
              {
                v73 = (_QWORD *)*((_QWORD *)a2 + 1);
                if ( v73 )
                {
                  if ( *(_DWORD **)(v72 + 8) != a2 || (_DWORD *)*v73 != a2 )
                    __fastfail(3u);
                  *v73 = v72;
                  *(_QWORD *)(v72 + 8) = v73;
                  *((_QWORD *)a2 + 1) = a2;
                  *(_QWORD *)a2 = a2;
                }
              }
            }
LABEL_121:
            LODWORD(v12) = 9;
            v15[2] = 9;
            v15[3] = a2[19];
            goto LABEL_18;
          }
          a2[19] = 5;
          a2[20] = 5;
        }
        a2[24] = 3;
        goto LABEL_121;
      case 4:
      case 9:
        v12 = (int)a2[24];
        v23 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v23 + 40) )
        {
          v24 = *(_QWORD *)(v23 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
          *(_DWORD *)v24 = 910779763;
          *(_QWORD *)(v24 + 8) = 0LL;
          *(_QWORD *)(v24 + 16) = a2;
          *(_QWORD *)(v24 + 24) = v12;
        }
        switch ( (_DWORD)v12 )
        {
          case 6:
            v25 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v25 + 40) )
            {
              v26 = *(_QWORD *)(v25 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
              *(_DWORD *)v26 = 927556979;
              *(_QWORD *)(v26 + 8) = 0LL;
              *(_QWORD *)(v26 + 16) = a2;
              *(_QWORD *)(v26 + 24) = 6LL;
            }
LABEL_27:
            v27 = USBPORT_SetEp_ACTIVE(a1, a2);
            a2[24] = v27;
            LODWORD(v12) = v27;
            USBPORT_Core_iEndpointActive(a1, (__int64)a2);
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
            a2[24] = 14;
            break;
          case 0xD:
            LODWORD(v12) = 15;
            a2[24] = 15;
            break;
        }
        goto LABEL_28;
      case 5:
      case 8:
        v12 = (int)a2[24];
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
          a2[24] = v35;
          LODWORD(v12) = v35;
          v15[2] = v35;
          v15[3] = a2[19];
        }
        else
        {
          switch ( (int)v12 )
          {
            case 5:
            case 8:
              a2[24] = 5;
              LODWORD(v12) = 5;
              goto LABEL_28;
            case 6:
              if ( a3 == 8 )
                USBPORT_Core_iEndpointPaused(a1, (__int64)a2);
              goto LABEL_28;
            case 7:
              USBPORT_SignalEpStateEvent(v14, a2, 2LL);
              LODWORD(v12) = a2[24];
              goto LABEL_28;
            case 11:
              LODWORD(v12) = a2[24];
              USBPORT_SignalEpStateEvent(v14, a2, 2LL);
              v15[2] = v12;
              v15[3] = a2[19];
              break;
            case 14:
              goto LABEL_181;
            case 15:
              goto LABEL_146;
            default:
              goto LABEL_28;
          }
        }
        goto LABEL_18;
      case 6:
      case 10:
        v29 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v29 + 40) )
        {
          v30 = *(_QWORD *)(v29 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
          *(_DWORD *)v30 = 808543603;
          *(_QWORD *)(v30 + 8) = 0LL;
          *(_QWORD *)(v30 + 16) = a2;
          *(_QWORD *)(v30 + 24) = (int)a2[24];
        }
        v31 = a2[24];
        switch ( v31 )
        {
          case 5:
            if ( a3 == 10 )
            {
              v32 = 10;
              a2[24] = 10;
            }
            else
            {
              a2[24] = 6;
              v32 = 6;
            }
            a2[19] = a2[20];
            v15[2] = v32;
            v15[3] = a2[19];
            if ( a5 )
              *a5 = 6;
            USBPORT_Core_iEndpointPaused(a1, (__int64)a2);
            USBPORT_SignalEpStateEvent(v33, a2, 2LL);
            return (unsigned int)a2[24];
          case 8:
            if ( a3 == 10 )
            {
              v40 = 10;
              a2[24] = 10;
            }
            else
            {
              a2[24] = 6;
              v40 = 6;
            }
            a2[19] = a2[20];
            v15[2] = v40;
            v15[3] = a2[19];
            if ( a5 )
              *a5 = 6;
            USBPORT_Core_iEndpointPaused(a1, (__int64)a2);
            v41 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v41 + 40) )
            {
              v42 = *(_QWORD *)(v41 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
              *(_DWORD *)v42 = 892429683;
              *(_QWORD *)(v42 + 8) = 0LL;
              *(_QWORD *)(v42 + 16) = a2;
              *(_QWORD *)(v42 + 24) = (int)a2[24];
            }
            result = USBPORT_iSetGlobalEndpointState(a1, a2, 9LL);
            a2[24] = result;
            return result;
          case 2:
            if ( a3 == 10 )
              v51 = 10;
            else
              v51 = 7;
            a2[19] = a2[20];
            a2[24] = v51;
            v15[2] = v51;
            v15[3] = a2[19];
            if ( a5 )
              *a5 = 6;
            USBPORT_Core_iEndpointPaused(a1, (__int64)a2);
            USBPORT_SignalEpStateEvent(v52, a2, 4LL);
            return (unsigned int)a2[24];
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
            *(_QWORD *)(v71 + 24) = (int)a2[24];
          }
          LODWORD(v12) = 10;
          a2[24] = 10;
        }
        goto LABEL_28;
      case 7:
        a2[8] &= ~8u;
        LODWORD(v12) = 6;
        a2[19] = 2;
        a2[24] = 6;
        a2[20] = 2;
        v15[2] = 6;
        v15[3] = a2[19];
        goto LABEL_18;
      case 11:
        v43 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v43 + 40) )
        {
          v44 = *(_QWORD *)(v43 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
          *(_DWORD *)v44 = 860448115;
          *(_QWORD *)(v44 + 8) = (int)a2[19];
          *(_QWORD *)(v44 + 16) = a2;
          *(_QWORD *)(v44 + 24) = (int)a2[24];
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
            *(_QWORD *)(v66 + 24) = (int)a2[24];
          }
          EndpointState = MPf_GetEndpointState(v6, a2);
          a2[19] = EndpointState;
          switch ( EndpointState )
          {
            case 2:
              a2[24] = 6;
              LODWORD(v12) = 6;
              break;
            case 3:
              a2[24] = 4;
              LODWORD(v12) = 4;
              break;
            case 4:
              LODWORD(v12) = 7;
              a2[24] = 7;
              break;
          }
        }
        else
        {
          if ( (_DWORD)v12 == 11 )
          {
            if ( *(_QWORD *)(v45 + 40) )
            {
              v60 = *(_QWORD *)(v45 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
              *(_DWORD *)v60 = 2016765299;
              *(_QWORD *)(v60 + 8) = (int)a2[19];
LABEL_106:
              *(_QWORD *)(v60 + 16) = a2;
              *(_QWORD *)(v60 + 24) = (int)a2[24];
            }
LABEL_107:
            LODWORD(v12) = a2[24];
            v15[2] = v12;
            v15[3] = a2[19];
            goto LABEL_18;
          }
          if ( *(_QWORD *)(v45 + 40) )
          {
            v46 = *(_QWORD *)(v45 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
            *(_DWORD *)v46 = 894002547;
            *(_QWORD *)(v46 + 8) = (int)a2[19];
            *(_QWORD *)(v46 + 16) = a2;
            *(_QWORD *)(v46 + 24) = (int)a2[24];
          }
          LODWORD(v12) = a2[24];
        }
        MPf_SetEndpointStatus(v6, a2);
        v15[2] = v12;
        v15[3] = a2[19];
        goto LABEL_18;
      case 13:
        v55 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v55 + 40) )
        {
          v56 = *(_QWORD *)(v55 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
          *(_DWORD *)v56 = 909206899;
          *(_QWORD *)(v56 + 8) = 0LL;
          *(_QWORD *)(v56 + 16) = a2;
          *(_QWORD *)(v56 + 24) = (int)a2[24];
        }
        v57 = a2[24];
        if ( v57 )
        {
          if ( v57 != 11 )
          {
            MPf_SetEndpointState(v6, (__int64)a2, 4u);
            a2[20] = 4;
            a2[19] = 4;
            MPf_CloseEndpoint(v6, a2);
            a2[19] = 5;
            a2[20] = 5;
            MPf_DbgFreeEndpoint(v6, a2);
            if ( v57 == 5 )
            {
              USBPORT_SignalEpStateEvent(v58, a2, 2LL);
            }
            else if ( v57 == 2 )
            {
              USBPORT_SignalEpStateEvent(v58, a2, 4LL);
            }
          }
        }
        else
        {
          a2[19] = 5;
          a2[20] = 5;
        }
        LODWORD(v12) = 11;
        a2[24] = 11;
        v15[2] = 11;
        v15[3] = a2[19];
        goto LABEL_18;
      case 15:
      case 16:
        break;
      case 17:
        v59 = *(_QWORD *)(a1 + 64);
        if ( !*(_QWORD *)(v59 + 40) )
          goto LABEL_107;
        v60 = *(_QWORD *)(v59 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
        *(_DWORD *)v60 = 925984115;
        *(_QWORD *)(v60 + 8) = 0LL;
        goto LABEL_106;
      case 18:
        v53 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v53 + 40) )
        {
          v54 = *(_QWORD *)(v53 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
          *(_DWORD *)v54 = 942761331;
          *(_QWORD *)(v54 + 8) = 0LL;
          *(_QWORD *)(v54 + 16) = a2;
          *(_QWORD *)(v54 + 24) = (int)a2[24];
        }
        LODWORD(v12) = a2[24];
        if ( (_DWORD)v12 == 7 )
        {
          MPf_CloseEndpoint(v6, a2);
          a2[19] = 5;
          a2[20] = 5;
          MPf_DbgFreeEndpoint(v6, a2);
          memset(a2 + 178, 0, (unsigned int)a2[176]);
          LODWORD(v12) = 11;
        }
        a2[24] = v12;
        v15[2] = v12;
        v15[3] = a2[19];
        goto LABEL_18;
      case 19:
        v76 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v76 + 40) )
        {
          v77 = *(_QWORD *)(v76 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
          *(_DWORD *)v77 = 942761331;
          *(_QWORD *)(v77 + 8) = 0LL;
          *(_QWORD *)(v77 + 16) = a2;
          *(_QWORD *)(v77 + 24) = (int)a2[24];
        }
        LODWORD(v12) = a2[24];
        if ( (_DWORD)v12 != 11 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
          MPf_RebalanceEndpoint(v6, a2);
        goto LABEL_28;
      case 20:
        v49 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v49 + 40) )
        {
          v50 = *(_QWORD *)(v49 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32));
          *(_DWORD *)v50 = 843670899;
          *(_QWORD *)(v50 + 8) = 0LL;
          *(_QWORD *)(v50 + 16) = a2;
          *(_QWORD *)(v50 + 24) = (int)a2[24];
        }
        if ( a2[24] != 11 )
          goto LABEL_28;
        goto LABEL_55;
      case 21:
        v12 = (int)a2[24];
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
LABEL_181:
          LODWORD(v12) = 12;
          a2[24] = 12;
        }
        goto LABEL_28;
      case 22:
        v12 = (int)a2[24];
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
LABEL_146:
          LODWORD(v12) = 13;
        }
        else
        {
          if ( (_DWORD)v12 != 14 )
          {
LABEL_28:
            v15[2] = v12;
            v15[3] = a2[19];
            goto LABEL_18;
          }
          LODWORD(v12) = 15;
        }
        a2[24] = v12;
        goto LABEL_28;
      case 23:
        v12 = (int)a2[24];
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
          goto LABEL_56;
        if ( (_DWORD)v12 == 15 )
          goto LABEL_27;
        goto LABEL_28;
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
          *(_QWORD *)(v85 + 24) = (int)a2[24];
        }
        goto LABEL_18;
    }
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 944334195;
    *(_QWORD *)(v17 + 8) = (int)a2[19];
    *(_QWORD *)(v17 + 16) = a2;
    *(_QWORD *)(v17 + 24) = (int)a2[24];
  }
  v18 = a2[24];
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
      if ( a2[4] != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a2, 0x50456368uLL, 0LL);
      if ( (a2[8] & 2) == 0 && *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 216LL) && (*(_DWORD *)(v6 + 1676) & 0x40) == 0 )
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
          (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v6 + 1096) + 216LL))(*(_QWORD *)(v6 + 1088), a2 + 178);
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
        v10 = MPf_SubmitIsochTransfer((_QWORD *)v6, (__int64)a2, a4);
      }
      else
      {
        v10 = 5;
        if ( !*(_QWORD *)(*(_QWORD *)(v6 + 1096) + 176LL) )
          goto LABEL_36;
        v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
        v10 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64, _QWORD, __int64))(*(_QWORD *)(v6 + 1096) + 176LL))(
                *(_QWORD *)(v6 + 1088),
                a2 + 178,
                a4 + 352,
                *(_QWORD *)(a4 + 448),
                a4 + 896);
        KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v28);
      }
      v7 = a4;
LABEL_36:
      if ( !v10 )
        a2[150] = *(_DWORD *)(v7 + 360);
    }
  }
LABEL_17:
  v15[2] = v12;
  v15[3] = a2[19];
LABEL_18:
  if ( a5 )
    *a5 = v10;
  return (unsigned int)v12;
}
