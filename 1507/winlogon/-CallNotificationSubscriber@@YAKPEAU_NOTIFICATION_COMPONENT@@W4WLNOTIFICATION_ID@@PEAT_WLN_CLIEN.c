/*
 * XREFs of ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140005AD0
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140004CF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     WPP_SF_SS @ 0x1400438C8 (WPP_SF_SS_ea_1400438C8.c)
 *     WPP_SF_SSS @ 0x14004ABB0 (WPP_SF_SSS.c)
 *     WPP_SF_SSD @ 0x14004D0DC (WPP_SF_SSD.c)
 */

__int64 __fastcall CallNotificationSubscriber(_QWORD *a1, int a2, int *a3, __int64 a4, CLIENT_CALL_RETURN a5)
{
  __int64 v6; // r14
  _QWORD *v7; // rsi
  CLIENT_CALL_RETURN v8; // r9
  ULONG SessionId; // r11d
  _WORD *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rax
  CMachine *v13; // r10
  CLIENT_CALL_RETURN v14; // rdx
  int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // r15
  CLIENT_CALL_RETURN v18; // rax
  unsigned int Pointer; // ebx
  int v20; // eax
  CLIENT_CALL_RETURN v21; // rax
  __int64 v23; // [rsp+20h] [rbp-168h]
  CLIENT_CALL_RETURN v25; // [rsp+60h] [rbp-128h] BYREF
  int v26; // [rsp+68h] [rbp-120h]
  int v27; // [rsp+70h] [rbp-118h]
  CLIENT_CALL_RETURN v28; // [rsp+78h] [rbp-110h]
  _QWORD v29[2]; // [rsp+80h] [rbp-108h] BYREF
  CLIENT_CALL_RETURN v30; // [rsp+90h] [rbp-F8h]
  __int64 v31; // [rsp+A0h] [rbp-E8h]
  CLIENT_CALL_RETURN v32; // [rsp+B0h] [rbp-D8h]
  CLIENT_CALL_RETURN v33; // [rsp+B8h] [rbp-D0h]
  CLIENT_CALL_RETURN v34; // [rsp+C0h] [rbp-C8h]
  CLIENT_CALL_RETURN v35; // [rsp+C8h] [rbp-C0h]
  CLIENT_CALL_RETURN v36; // [rsp+D0h] [rbp-B8h]
  CLIENT_CALL_RETURN v37; // [rsp+D8h] [rbp-B0h]
  CLIENT_CALL_RETURN v38; // [rsp+E0h] [rbp-A8h]
  CLIENT_CALL_RETURN v39; // [rsp+E8h] [rbp-A0h]
  CLIENT_CALL_RETURN v40; // [rsp+F0h] [rbp-98h]
  CLIENT_CALL_RETURN v41; // [rsp+F8h] [rbp-90h]
  _QWORD v42[3]; // [rsp+100h] [rbp-88h] BYREF
  int v43; // [rsp+118h] [rbp-70h]
  int v44; // [rsp+11Ch] [rbp-6Ch]
  _QWORD v45[3]; // [rsp+120h] [rbp-68h] BYREF
  int v46; // [rsp+138h] [rbp-50h]
  int v47; // [rsp+13Ch] [rbp-4Ch]

  v6 = a2;
  v7 = a1;
  v29[1] = a1;
  v27 = a2;
  v31 = a4;
  v8.Pointer = a5.Pointer;
  v28.Pointer = a5.Pointer;
  SessionId = NtCurrentPeb()->SessionId;
  LODWORD(v25.Pointer) = SessionId;
  v10 = a1;
  LODWORD(v29[0]) = a2;
  if ( !a1 )
    v10 = &unk_14005E6E4;
  if ( g_TraceRegHandle )
  {
    v11 = -1LL;
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_CallSubscriber_Start) )
    {
      v42[0] = v29;
      v42[1] = 4LL;
      v12 = -1LL;
      do
        ++v12;
      while ( v10[v12] );
      v42[2] = v10;
      v43 = 2 * v12 + 2;
      v44 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_CallSubscriber_Start, 2u, (PEVENT_DATA_DESCRIPTOR)v42);
    }
    v8.Pointer = v28.Pointer;
    SessionId = (ULONG)v25.Pointer;
  }
  else
  {
    v11 = -1LL;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      64,
      (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
      (_DWORD)v7,
      (__int64)off_140061820[v6]);
    v13 = WPP_GLOBAL_Control;
    v8.Pointer = v28.Pointer;
    SessionId = (ULONG)v25.Pointer;
  }
  switch ( (_DWORD)v6 )
  {
    case 2:
      v14.Pointer = v8.Pointer;
      v30.Pointer = v8.Pointer;
      v15 = 0;
      v26 = 0;
      if ( v8.Simple )
      {
        while ( 1 )
        {
          v16 = -1LL;
          do
            ++v16;
          while ( *(_WORD *)(v14.Simple + 2 * v16) );
          ++v15;
          if ( !(_DWORD)v16 )
            break;
          v15 += v16;
          v26 = v15;
          v14.Simple += 2LL * (unsigned int)(v16 + 1);
          v30.Pointer = v14.Pointer;
        }
        v26 = v15;
      }
      v17 = a4;
      LODWORD(v23) = SessionId;
      v18.Pointer = NdrClientCall3(
                      (MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628,
                      4u,
                      0LL,
                      v7[70],
                      v23,
                      dword_140078548,
                      a4,
                      v15,
                      v8.Simple).Pointer;
      v39.Pointer = v18.Pointer;
LABEL_19:
      Pointer = (unsigned int)v18.Pointer;
LABEL_20:
      v13 = WPP_GLOBAL_Control;
      goto LABEL_38;
    case 0xC:
      LODWORD(v23) = SessionId;
      v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628, 0xDu, 0LL, v7[70], v23).Pointer;
      v37.Pointer = v18.Pointer;
      v17 = a4;
      goto LABEL_19;
    case 0:
      v17 = a4;
      LODWORD(v23) = SessionId;
      v18.Pointer = NdrClientCall3(
                      (MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628,
                      1u,
                      0LL,
                      v7[70],
                      v23,
                      dword_140078548,
                      a4).Pointer;
      v35.Pointer = v18.Pointer;
      goto LABEL_19;
  }
  switch ( (int)v6 )
  {
    case 1:
      LODWORD(v23) = SessionId;
      v21.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628, 0xCu, 0LL, v7[70], v23).Pointer;
      Pointer = (unsigned int)v21.Pointer;
      v28.Pointer = v21.Pointer;
      v17 = a4;
      goto LABEL_20;
    case 3:
      v20 = *a3;
      v17 = a4;
      LODWORD(v23) = SessionId;
      LODWORD(v18.Pointer) = (unsigned int)NdrClientCall3(
                                             (MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628,
                                             0xBu,
                                             0LL,
                                             v7[70],
                                             v23,
                                             dword_140078548,
                                             v20,
                                             a4).Pointer;
      goto LABEL_19;
    case 4:
      LODWORD(v23) = SessionId;
      v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628, 5u, 0LL, v7[70], v23).Pointer;
      v32.Pointer = v18.Pointer;
      v17 = a4;
      goto LABEL_19;
    case 5:
      LODWORD(v23) = SessionId;
      v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628, 6u, 0LL, v7[70], v23).Pointer;
      v34.Pointer = v18.Pointer;
      v17 = a4;
      goto LABEL_19;
    case 6:
      LODWORD(v23) = SessionId;
      v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628, 7u, 0LL, v7[70], v23).Pointer;
      v41.Pointer = v18.Pointer;
      v17 = a4;
      goto LABEL_19;
    case 7:
      LODWORD(v23) = SessionId;
      v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628, 8u, 0LL, v7[70], v23).Pointer;
      v36.Pointer = v18.Pointer;
      v17 = a4;
      goto LABEL_19;
    case 8:
      LODWORD(v23) = SessionId;
      v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628, 9u, 0LL, v7[70], v23).Pointer;
      v40.Pointer = v18.Pointer;
      v17 = a4;
      goto LABEL_19;
    case 9:
      LODWORD(v23) = SessionId;
      v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628, 0xAu, 0LL, v7[70], v23).Pointer;
      v38.Pointer = v18.Pointer;
      v17 = a4;
      goto LABEL_19;
    case 10:
      LODWORD(v23) = SessionId;
      v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628, 2u, 0LL, v7[70], v23).Pointer;
      v29[0] = v18.Pointer;
      v17 = a4;
      goto LABEL_19;
    case 11:
      LODWORD(v23) = SessionId;
      v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628, 3u, 0LL, v7[70], v23).Pointer;
      v25.Pointer = v18.Pointer;
      v17 = a4;
      goto LABEL_19;
    case 13:
      LODWORD(v23) = SessionId;
      v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14005C628, 0xEu, 0LL, v7[70], v23).Pointer;
      v33.Pointer = v18.Pointer;
      v17 = a4;
      goto LABEL_19;
    default:
      Pointer = 0;
      v17 = a4;
      break;
  }
LABEL_38:
  if ( Pointer )
  {
    if ( Pointer == 997 )
    {
      if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 1) != 0 && *((_BYTE *)v13 + 25) >= 4u )
        WPP_SF_SSS(
          *((_QWORD *)v13 + 2),
          67,
          (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
          (_DWORD)v7,
          (__int64)off_140061820[(int)v6],
          v17);
    }
    else if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 1) != 0 && *((_BYTE *)v13 + 25) >= 4u )
    {
      WPP_SF_SSD(
        *((_QWORD *)v13 + 2),
        68,
        (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
        (_DWORD)v7,
        (__int64)off_140061820[(int)v6],
        Pointer);
    }
  }
  else if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 1) != 0 && *((_BYTE *)v13 + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)v13 + 2),
      66,
      (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
      (_DWORD)v7,
      (__int64)off_140061820[(int)v6]);
  }
  LODWORD(v25.Pointer) = v6;
  if ( !v7 )
    v7 = &unk_14005E6E4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_CallSubscriber_Stop) )
  {
    v45[0] = &v25;
    v45[1] = 4LL;
    v45[2] = v7;
    do
      ++v11;
    while ( *((_WORD *)v7 + v11) );
    v46 = 2 * v11 + 2;
    v47 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_CallSubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v45);
  }
  return Pointer;
}
