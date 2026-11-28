/*
 * XREFs of TcpTcbSendDatagramsComplete @ 0x1C0091BB0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     McTemplateK0pzqq @ 0x1C01207DC (McTemplateK0pzqq.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0121B9C (TcpTcbQueryIpsecMtuAndRetransmit.c)
 */

__int64 __fastcall TcpTcbSendDatagramsComplete(__int64 *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v4; // r15
  int v6; // eax
  _QWORD *v7; // rsi
  _QWORD *v8; // rax
  __int64 v9; // rbx
  int v10; // edi
  bool v11; // zf
  int v12; // edi
  unsigned int v13; // ecx
  __int64 v14; // rax
  struct _MDL **v15; // rdx
  struct _MDL *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  _QWORD *v20; // r9
  _QWORD *v21; // rdx
  __int64 result; // rax
  _QWORD *i; // rbx
  _QWORD *v24; // rsi
  __int64 v25; // r9
  _QWORD *v26; // rdi
  __int64 v27; // rcx
  _QWORD **v28; // rcx
  _QWORD *v29; // rbx
  int v30; // edi
  int v31; // edi
  unsigned int v32; // ecx
  __int64 v33; // rax
  struct _MDL **v34; // rdx
  struct _MDL *v35; // rcx
  PDEVICE_OBJECT v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // ecx
  _QWORD *v43; // rcx
  _QWORD *v44; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v45[2]; // [rsp+50h] [rbp-58h] BYREF

  v4 = &v44;
  do
  {
    v6 = *((_DWORD *)a1 + 35);
    v7 = a1;
    if ( !v6 )
      goto LABEL_3;
    if ( v6 == -1073741306 )
    {
      v37 = a1[2];
      v38 = *(unsigned __int16 *)(v37 + 10);
      if ( *(_DWORD *)(v38 + v37 + 24) )
      {
        if ( !(unsigned __int8)TcpTcbQueryIpsecMtuAndRetransmit(*(PKSPIN_LOCK *)(*(_QWORD *)(v38 + v37 + 16) + 80LL)) )
        {
          v36 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v39 = 13LL;
LABEL_55:
            WPP_SF_(*((_QWORD *)v36 + 3), v39, &WPP_7d41b8c52a03318aeebd45715e4189eb_Traceguids);
          }
        }
      }
    }
    else
    {
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v39 = 14LL;
        goto LABEL_55;
      }
    }
LABEL_3:
    v8 = (_QWORD *)a1[1];
    a1 = (__int64 *)*a1;
    if ( v8 )
    {
      if ( *v8 )
      {
        do
        {
          v28 = (_QWORD **)v7[1];
          v29 = *v28;
          *v28 = (_QWORD *)**v28;
          v30 = *((_DWORD *)v29 + 10) + *((_DWORD *)v29 + 22) - *((_DWORD *)v29 + 21) - *((_DWORD *)v29 + 20);
          v11 = *((_DWORD *)v29 + 6) + v30 == 0;
          v31 = *((_DWORD *)v29 + 6) + v30;
          *((_DWORD *)v29 + 22) = 0;
          if ( !v11 )
          {
            do
            {
              v40 = v29[4];
              v29[4] = *(_QWORD *)v40;
              v31 -= *(_DWORD *)(v40 + 40);
              NetioFreeMdl();
            }
            while ( v31 );
          }
          *((_DWORD *)v29 + 6) = *((_DWORD *)v29 + 21);
          v32 = *((_DWORD *)v29 + 20);
          v33 = v29[4];
          *((_DWORD *)v29 + 10) = v32;
          v29[1] = v33;
          *((_DWORD *)v29 + 4) = v32;
          if ( v33 && v32 > *(_DWORD *)(v33 + 40) )
            NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v29);
          while ( *(_QWORD *)v29[4] )
          {
            v34 = (struct _MDL **)v29[4];
            v35 = *v34;
            *v34 = (*v34)->Next;
            if ( v35->Next || (*((_DWORD *)v29 + 23) & 4) == 0 )
              IoFreeMdl(v35);
            else
              NetioFreeMdl();
          }
          NetioFreeNetBuffer(v29, a3);
        }
        while ( *(_QWORD *)v7[1] );
      }
      v9 = v7[1];
      v10 = *(_DWORD *)(v9 + 40) + *(_DWORD *)(v9 + 88) - *(_DWORD *)(v9 + 84) - *(_DWORD *)(v9 + 80);
      v11 = *(_DWORD *)(v9 + 24) + v10 == 0;
      v12 = *(_DWORD *)(v9 + 24) + v10;
      *(_DWORD *)(v9 + 88) = 0;
      if ( !v11 )
      {
        do
        {
          v41 = *(_QWORD *)(v9 + 32);
          *(_QWORD *)(v9 + 32) = *(_QWORD *)v41;
          v12 -= *(_DWORD *)(v41 + 40);
          NetioFreeMdl();
        }
        while ( v12 );
      }
      *(_DWORD *)(v9 + 24) = *(_DWORD *)(v9 + 84);
      v13 = *(_DWORD *)(v9 + 80);
      v14 = *(_QWORD *)(v9 + 32);
      *(_DWORD *)(v9 + 40) = v13;
      *(_QWORD *)(v9 + 8) = v14;
      *(_DWORD *)(v9 + 16) = v13;
      if ( v14 && v13 > *(_DWORD *)(v14 + 40) )
        NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v9);
      while ( **(_QWORD **)(v9 + 32) )
      {
        v15 = *(struct _MDL ***)(v9 + 32);
        v16 = *v15;
        *v15 = (*v15)->Next;
        if ( v16->Next || (*(_DWORD *)(v9 + 92) & 4) == 0 )
          IoFreeMdl(v16);
        else
          NetioFreeMdl();
      }
    }
    v17 = v7[2];
    v18 = *(unsigned __int16 *)(v17 + 10);
    v19 = *(unsigned int *)(v18 + v17 + 24);
    if ( (_DWORD)v19 )
    {
      v20 = *(_QWORD **)(v18 + v17 + 16);
      do
      {
        v21 = v20;
        v20 = (_QWORD *)*v20;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 15, 0xFFFFFFFF) == 1 )
        {
          *v4 = v21;
          v4 = v21;
        }
        v11 = (_DWORD)v19 == 1;
        v19 = (unsigned int)(v19 - 1);
      }
      while ( !v11 );
    }
    v7[14] = 0LL;
    result = NetioFreeNetBufferList(v7, a3, v19);
    *v4 = 0LL;
  }
  while ( a1 );
  for ( i = v44; i; result = FsbFree(v26) )
  {
    v24 = i + 10;
    v25 = i[10];
    v26 = i;
    i = (_QWORD *)*i;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v25 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v42 = *((_DWORD *)v26 + 16) - *((_DWORD *)v26 + 6);
      v45[0] = v25;
      v45[1] = 0LL;
      McTemplateK0pzqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_COMPLETE,
        (unsigned int)v45,
        v25,
        (__int64)L"normal",
        v42,
        *((_DWORD *)v26 + 23));
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v26[5])(
      v26[6],
      *((unsigned int *)v26 + 14),
      v26[8] - v26[3],
      v25);
    v27 = *v24;
    if ( !*(_DWORD *)(*v24 + 104LL) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v27 + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v27 + 512);
      }
      else
      {
        v43 = (_QWORD *)(v27 + 512);
        *v43 = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v43);
      }
    }
  }
  return result;
}
