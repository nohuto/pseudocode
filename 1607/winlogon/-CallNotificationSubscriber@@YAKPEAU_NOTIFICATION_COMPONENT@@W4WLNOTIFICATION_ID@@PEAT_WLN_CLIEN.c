/*
 * XREFs of ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140011E60
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140011080 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     WPP_SF_SS @ 0x1400130C0 (WPP_SF_SS.c)
 *     WPP_SF_SSS @ 0x14002AAC0 (WPP_SF_SSS_ea_14002AAC0.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     WPP_SF_SSD @ 0x14005EEF4 (WPP_SF_SSD.c)
 */

__int64 __fastcall CallNotificationSubscriber(
        _QWORD *a1,
        int a2,
        int *a3,
        CLIENT_CALL_RETURN a4,
        CLIENT_CALL_RETURN a5)
{
  __int64 v6; // r14
  _QWORD *v7; // rsi
  _WORD *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  CMachine *v11; // r10
  CLIENT_CALL_RETURN v12; // rdx
  int v13; // r8d
  __int64 v14; // rax
  __int64 Simple; // r15
  CLIENT_CALL_RETURN v16; // rax
  unsigned int Pointer; // ebx
  int v18; // eax
  CLIENT_CALL_RETURN v19; // rax
  __int64 v21; // [rsp+20h] [rbp-168h]
  CLIENT_CALL_RETURN v22; // [rsp+58h] [rbp-130h] BYREF
  CLIENT_CALL_RETURN v23; // [rsp+60h] [rbp-128h]
  int v24; // [rsp+68h] [rbp-120h]
  int v25; // [rsp+70h] [rbp-118h]
  _QWORD v26[2]; // [rsp+78h] [rbp-110h] BYREF
  CLIENT_CALL_RETURN v27; // [rsp+88h] [rbp-100h]
  CLIENT_CALL_RETURN v28; // [rsp+90h] [rbp-F8h]
  CLIENT_CALL_RETURN v29; // [rsp+A0h] [rbp-E8h]
  CLIENT_CALL_RETURN v30; // [rsp+B0h] [rbp-D8h]
  CLIENT_CALL_RETURN v31; // [rsp+B8h] [rbp-D0h]
  CLIENT_CALL_RETURN v32; // [rsp+C0h] [rbp-C8h]
  CLIENT_CALL_RETURN v33; // [rsp+C8h] [rbp-C0h]
  CLIENT_CALL_RETURN v34; // [rsp+D0h] [rbp-B8h]
  CLIENT_CALL_RETURN v35; // [rsp+D8h] [rbp-B0h]
  CLIENT_CALL_RETURN v36; // [rsp+E0h] [rbp-A8h]
  CLIENT_CALL_RETURN v37; // [rsp+E8h] [rbp-A0h]
  CLIENT_CALL_RETURN v38; // [rsp+F0h] [rbp-98h]
  CLIENT_CALL_RETURN v39; // [rsp+F8h] [rbp-90h]
  _QWORD v40[3]; // [rsp+100h] [rbp-88h] BYREF
  int v41; // [rsp+118h] [rbp-70h]
  int v42; // [rsp+11Ch] [rbp-6Ch]
  _QWORD v43[3]; // [rsp+120h] [rbp-68h] BYREF
  int v44; // [rsp+138h] [rbp-50h]
  int v45; // [rsp+13Ch] [rbp-4Ch]

  v23.Pointer = a4.Pointer;
  v6 = a2;
  v7 = a1;
  v26[1] = a1;
  v25 = a2;
  v29.Pointer = a4.Pointer;
  v27.Pointer = a5.Pointer;
  LODWORD(v22.Pointer) = NtCurrentPeb()->SessionId;
  v8 = a1;
  LODWORD(v26[0]) = a2;
  if ( !a1 )
    v8 = &unk_140074CE8;
  if ( g_TraceRegHandle )
  {
    v9 = -1LL;
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_CallSubscriber_Start) )
    {
      v40[0] = v26;
      v40[1] = 4LL;
      v10 = -1LL;
      do
        ++v10;
      while ( v8[v10] );
      v40[2] = v8;
      v41 = 2 * v10 + 2;
      v42 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_CallSubscriber_Start, 2u, (PEVENT_DATA_DESCRIPTOR)v40);
    }
  }
  else
  {
    v9 = -1LL;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      64,
      (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
      (_DWORD)v7,
      (__int64)off_14006DAE0[v6]);
    v11 = WPP_GLOBAL_Control;
  }
  switch ( (_DWORD)v6 )
  {
    case 2:
      v12.Pointer = v27.Pointer;
      v28.Pointer = v27.Pointer;
      v13 = 0;
      v24 = 0;
      if ( v27.Simple )
      {
        while ( 1 )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( *(_WORD *)(v12.Simple + 2 * v14) );
          ++v13;
          if ( !(_DWORD)v14 )
            break;
          v13 += v14;
          v24 = v13;
          v12.Simple += 2LL * (unsigned int)(v14 + 1);
          v28.Pointer = v12.Pointer;
        }
        v24 = v13;
      }
      Simple = v23.Simple;
      LODWORD(v21) = v22.Pointer;
      v16.Pointer = NdrClientCall3(
                      (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040,
                      4u,
                      0LL,
                      v7[70],
                      v21,
                      dword_140090078,
                      v23.Simple,
                      v13,
                      v27.Simple).Pointer;
      v39.Pointer = v16.Pointer;
LABEL_18:
      Pointer = (unsigned int)v16.Pointer;
LABEL_19:
      v11 = WPP_GLOBAL_Control;
      goto LABEL_38;
    case 0xC:
      LODWORD(v21) = v22.Pointer;
      v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040, 0xDu, 0LL, v7[70], v21).Pointer;
      v38.Pointer = v16.Pointer;
      Simple = v23.Simple;
      goto LABEL_18;
    case 3:
      v18 = *a3;
      Simple = v23.Simple;
      LODWORD(v21) = v22.Pointer;
      v16.Pointer = NdrClientCall3(
                      (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040,
                      0xBu,
                      0LL,
                      v7[70],
                      v21,
                      dword_140090078,
                      v18,
                      v23.Simple).Pointer;
      v37.Pointer = v16.Pointer;
      goto LABEL_18;
    case 0:
      Simple = v23.Simple;
      LODWORD(v21) = v22.Pointer;
      v16.Pointer = NdrClientCall3(
                      (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040,
                      1u,
                      0LL,
                      v7[70],
                      v21,
                      dword_140090078,
                      v23.Simple).Pointer;
      v23.Pointer = v16.Pointer;
      goto LABEL_18;
  }
  switch ( (int)v6 )
  {
    case 1:
      LODWORD(v21) = v22.Pointer;
      v19.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040, 0xCu, 0LL, v7[70], v21).Pointer;
      Pointer = (unsigned int)v19.Pointer;
      v27.Pointer = v19.Pointer;
      Simple = v23.Simple;
      goto LABEL_19;
    case 4:
      LODWORD(v21) = v22.Pointer;
      v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040, 5u, 0LL, v7[70], v21).Pointer;
      v30.Pointer = v16.Pointer;
      Simple = v23.Simple;
      goto LABEL_18;
    case 5:
      LODWORD(v21) = v22.Pointer;
      v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040, 6u, 0LL, v7[70], v21).Pointer;
      v31.Pointer = v16.Pointer;
      Simple = v23.Simple;
      goto LABEL_18;
    case 6:
      LODWORD(v21) = v22.Pointer;
      v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040, 7u, 0LL, v7[70], v21).Pointer;
      v32.Pointer = v16.Pointer;
      Simple = v23.Simple;
      goto LABEL_18;
    case 7:
      LODWORD(v21) = v22.Pointer;
      v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040, 8u, 0LL, v7[70], v21).Pointer;
      v33.Pointer = v16.Pointer;
      Simple = v23.Simple;
      goto LABEL_18;
    case 8:
      LODWORD(v21) = v22.Pointer;
      v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040, 9u, 0LL, v7[70], v21).Pointer;
      v34.Pointer = v16.Pointer;
      Simple = v23.Simple;
      goto LABEL_18;
    case 9:
      LODWORD(v21) = v22.Pointer;
      v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040, 0xAu, 0LL, v7[70], v21).Pointer;
      v35.Pointer = v16.Pointer;
      Simple = v23.Simple;
      goto LABEL_18;
    case 10:
      LODWORD(v21) = v22.Pointer;
      v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040, 2u, 0LL, v7[70], v21).Pointer;
      v26[0] = v16.Pointer;
      Simple = v23.Simple;
      goto LABEL_18;
    case 11:
      LODWORD(v21) = v22.Pointer;
      v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040, 3u, 0LL, v7[70], v21).Pointer;
      v22.Pointer = v16.Pointer;
      Simple = v23.Simple;
      goto LABEL_18;
    case 13:
      LODWORD(v21) = v22.Pointer;
      v16.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040, 0xEu, 0LL, v7[70], v21).Pointer;
      v36.Pointer = v16.Pointer;
      Simple = v23.Simple;
      goto LABEL_18;
    default:
      Pointer = 0;
      Simple = v23.Simple;
      break;
  }
LABEL_38:
  if ( Pointer )
  {
    if ( Pointer == 997 )
    {
      if ( v11 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
        WPP_SF_SSS(
          *((_QWORD *)v11 + 2),
          67,
          (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
          (_DWORD)v7,
          (__int64)off_14006DAE0[(int)v6],
          Simple);
    }
    else if ( v11 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
    {
      WPP_SF_SSD(
        *((_QWORD *)v11 + 2),
        68,
        (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
        (_DWORD)v7,
        (__int64)off_14006DAE0[(int)v6],
        Pointer);
    }
  }
  else if ( v11 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)v11 + 2),
      66,
      (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
      (_DWORD)v7,
      (__int64)off_14006DAE0[(int)v6]);
  }
  LODWORD(v22.Pointer) = v6;
  if ( !v7 )
    v7 = &unk_140074CE8;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_CallSubscriber_Stop) )
  {
    v43[0] = &v22;
    v43[1] = 4LL;
    v43[2] = v7;
    do
      ++v9;
    while ( *((_WORD *)v7 + v9) );
    v44 = 2 * v9 + 2;
    v45 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_CallSubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v43);
  }
  return Pointer;
}
