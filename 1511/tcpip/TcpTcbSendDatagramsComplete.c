/*
 * XREFs of TcpTcbSendDatagramsComplete @ 0x1C006C2E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0117208 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 */

__int64 __fastcall TcpTcbSendDatagramsComplete(__int64 *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v4; // r14
  int v6; // eax
  _QWORD *v7; // rsi
  _QWORD *v8; // rax
  __int64 v9; // rbx
  int v10; // ebp
  bool v11; // zf
  int v12; // ebp
  unsigned int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx
  struct _MDL **v16; // rbp
  struct _MDL **v17; // rdx
  struct _MDL *v18; // rcx
  struct _MDL *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // edx
  _QWORD *v23; // r8
  _QWORD *v24; // rcx
  __int64 result; // rax
  _QWORD *i; // rbx
  _QWORD *v27; // rdi
  _QWORD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  _QWORD **v31; // rcx
  _QWORD *v32; // rbx
  int v33; // ebp
  int v34; // ebp
  unsigned int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rcx
  struct _MDL **v38; // rbp
  struct _MDL **v39; // rdx
  struct _MDL *v40; // rcx
  struct _MDL *v41; // rcx
  _QWORD *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  TraceLoggingHProvider v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  int v48; // eax
  struct _MDL *v49; // rdx
  __int64 v50; // rcx
  int v51; // eax
  struct _MDL *v52; // rdx
  _QWORD *v53; // [rsp+88h] [rbp+20h] BYREF

  v4 = &v53;
  do
  {
    v6 = *((_DWORD *)a1 + 35);
    v7 = a1;
    if ( !v6 )
      goto LABEL_3;
    if ( v6 == -1073741306 )
    {
      v43 = a1[2];
      v44 = *(unsigned __int16 *)(v43 + 10);
      if ( *(_DWORD *)(v44 + v43 + 24) )
      {
        if ( !(unsigned __int8)TcpTcbQueryIpsecMtuAndRetransmit(*(PKSPIN_LOCK *)(*(_QWORD *)(v44 + v43 + 16) + 88LL)) )
        {
          v45 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v46 = 13LL;
LABEL_67:
            WPP_SF_(*((_QWORD *)v45 + 3), v46, &WPP_bccf33d8074e3ac5b6d333320b62a0a2_Traceguids);
          }
        }
      }
    }
    else
    {
      v45 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v46 = 14LL;
        goto LABEL_67;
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
          v31 = (_QWORD **)v7[1];
          v32 = *v31;
          *v31 = (_QWORD *)**v31;
          v33 = *((_DWORD *)v32 + 10) + *((_DWORD *)v32 + 22) - *((_DWORD *)v32 + 21) - *((_DWORD *)v32 + 20);
          v11 = *((_DWORD *)v32 + 6) + v33 == 0;
          v34 = *((_DWORD *)v32 + 6) + v33;
          *((_DWORD *)v32 + 22) = 0;
          if ( !v11 )
          {
            do
            {
              v47 = v32[4];
              v32[4] = *(_QWORD *)v47;
              v34 -= *(_DWORD *)(v47 + 40);
              NetioFreeMdl();
            }
            while ( v34 );
          }
          *((_DWORD *)v32 + 6) = *((_DWORD *)v32 + 21);
          v35 = *((_DWORD *)v32 + 20);
          v36 = v32[4];
          *((_DWORD *)v32 + 10) = v35;
          v32[1] = v36;
          *((_DWORD *)v32 + 4) = v35;
          if ( v36 && v35 > *(_DWORD *)(v36 + 40) )
            NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v32);
          v37 = v32[4];
          if ( (*(_BYTE *)(v37 + 10) & 5) != 0 )
            v38 = *(struct _MDL ***)(v37 + 24);
          else
            v38 = (struct _MDL **)MmMapLockedPagesSpecifyCache((PMDL)v37, 0, MmCached, 0LL, 0, 0x40000010u);
          while ( *(_QWORD *)v32[4] )
          {
            v39 = (struct _MDL **)v32[4];
            v40 = *v39;
            if ( *v39 == v38[33] )
            {
              v48 = *((_DWORD *)v38 + 68);
              do
              {
                v49 = v40;
                v40 = v40->Next;
                --v48;
              }
              while ( v48 );
              v49->Next = 0LL;
              *(_QWORD *)v32[4] = v40;
            }
            else
            {
              if ( !v40->Next )
                break;
              *v39 = v40->Next;
              IoFreeMdl(v40);
            }
          }
          v41 = *(struct _MDL **)v32[4];
          if ( v41 )
          {
            if ( (*((_DWORD *)v32 + 23) & 4) != 0 )
              NetioFreeMdl();
            else
              IoFreeMdl(v41);
            *(_QWORD *)v32[4] = 0LL;
          }
          NetioFreeNetBuffer(v32, a3);
        }
        while ( *(_QWORD *)v7[1] );
      }
      v9 = v7[1];
      v10 = *(_DWORD *)(v9 + 40) + *(_DWORD *)(v9 + 88) - *(_DWORD *)(v9 + 80) - *(_DWORD *)(v9 + 84);
      v11 = *(_DWORD *)(v9 + 24) + v10 == 0;
      v12 = *(_DWORD *)(v9 + 24) + v10;
      *(_DWORD *)(v9 + 88) = 0;
      if ( !v11 )
      {
        do
        {
          v50 = *(_QWORD *)(v9 + 32);
          *(_QWORD *)(v9 + 32) = *(_QWORD *)v50;
          v12 -= *(_DWORD *)(v50 + 40);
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
      v15 = *(_QWORD *)(v9 + 32);
      if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
        v16 = *(struct _MDL ***)(v15 + 24);
      else
        v16 = (struct _MDL **)MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
      while ( **(_QWORD **)(v9 + 32) )
      {
        v17 = *(struct _MDL ***)(v9 + 32);
        v18 = *v17;
        if ( *v17 == v16[33] )
        {
          v51 = *((_DWORD *)v16 + 68);
          do
          {
            v52 = v18;
            v18 = v18->Next;
            --v51;
          }
          while ( v51 );
          v52->Next = 0LL;
          **(_QWORD **)(v9 + 32) = v18;
        }
        else
        {
          if ( !v18->Next )
            break;
          *v17 = v18->Next;
          IoFreeMdl(v18);
        }
      }
      v19 = **(struct _MDL ***)(v9 + 32);
      if ( v19 )
      {
        if ( (*(_DWORD *)(v9 + 92) & 4) != 0 )
          NetioFreeMdl();
        else
          IoFreeMdl(v19);
        **(_QWORD **)(v9 + 32) = 0LL;
      }
    }
    v20 = v7[2];
    v21 = *(unsigned __int16 *)(v20 + 10);
    v22 = *(_DWORD *)(v21 + v20 + 24);
    if ( v22 )
    {
      v23 = *(_QWORD **)(v21 + v20 + 16);
      do
      {
        v24 = v23;
        v23 = (_QWORD *)*v23;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v24 + 15, 0xFFFFFFFF) == 1 )
        {
          *v4 = v24;
          v4 = v24;
        }
        --v22;
      }
      while ( v22 );
    }
    v7[14] = 0LL;
    result = NetioFreeNetBufferList(v7, a3);
    *v4 = 0LL;
  }
  while ( a1 );
  for ( i = v53; i; result = FsbFree(v27) )
  {
    v27 = i;
    i = (_QWORD *)*i;
    v28 = (_QWORD *)v27[10];
    if ( v28 )
      *v28 = 0LL;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v27[5])(v27[6], *((unsigned int *)v27 + 14), v27[8] - v27[3]);
    v30 = v27[11];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v30 + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v30 + 480);
      }
      else
      {
        v42 = (_QWORD *)(v30 + 480);
        *v42 = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v42, v29);
      }
    }
  }
  return result;
}
