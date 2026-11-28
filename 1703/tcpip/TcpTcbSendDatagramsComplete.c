/*
 * XREFs of TcpTcbSendDatagramsComplete @ 0x1C006E120
 * Callers:
 *     <none>
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     Template_pzqq @ 0x1C00C0824 (Template_pzqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C011A9DC (TcpTcbQueryIpsecMtuAndRetransmit.c)
 */

__int64 __fastcall TcpTcbSendDatagramsComplete(__int64 *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v4; // r14
  int v6; // eax
  _QWORD *v7; // rbp
  _QWORD *v8; // rax
  __int64 v9; // rbx
  int v10; // edi
  bool v11; // zf
  int v12; // edi
  unsigned int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx
  struct _MDL **v16; // rdi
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
  __int64 v27; // r9
  _QWORD *v28; // rsi
  _QWORD *v29; // rdi
  _QWORD *v30; // rax
  __int64 v31; // rcx
  _QWORD **v32; // rcx
  _QWORD *v33; // rbx
  int v34; // edi
  int v35; // edi
  unsigned int v36; // ecx
  __int64 v37; // rax
  __int64 v38; // rcx
  struct _MDL **v39; // rdi
  struct _MDL **v40; // rdx
  struct _MDL *v41; // rcx
  struct _MDL *v42; // rcx
  PDEVICE_OBJECT v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  int v48; // eax
  struct _MDL *v49; // rdx
  __int64 v50; // rcx
  int v51; // eax
  struct _MDL *v52; // rdx
  __int64 v53; // rcx
  _QWORD *v54; // rcx
  const wchar_t *BugCheckOnFailure; // [rsp+20h] [rbp-88h]
  ULONG Priority; // [rsp+28h] [rbp-80h]
  int v57; // [rsp+30h] [rbp-78h]
  _QWORD *v58; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v59[2]; // [rsp+50h] [rbp-58h] BYREF

  v4 = &v58;
  do
  {
    v6 = *((_DWORD *)a1 + 35);
    v7 = a1;
    if ( !v6 )
      goto LABEL_3;
    if ( v6 == -1073741306 )
    {
      v44 = a1[2];
      v45 = *(unsigned __int16 *)(v44 + 10);
      if ( *(_DWORD *)(v45 + v44 + 24) )
      {
        if ( !(unsigned __int8)TcpTcbQueryIpsecMtuAndRetransmit(*(PKSPIN_LOCK *)(*(_QWORD *)(v45 + v44 + 16) + 88LL)) )
        {
          v43 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v46 = 13LL;
LABEL_70:
            WPP_SF_(*((_QWORD *)v43 + 3), v46, &WPP_c854ed953d403cb9a83a685edabf52f4_Traceguids);
          }
        }
      }
    }
    else
    {
      v43 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v46 = 14LL;
        goto LABEL_70;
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
          v32 = (_QWORD **)v7[1];
          v33 = *v32;
          *v32 = (_QWORD *)**v32;
          v34 = *((_DWORD *)v33 + 10) + *((_DWORD *)v33 + 22) - *((_DWORD *)v33 + 21) - *((_DWORD *)v33 + 20);
          v11 = *((_DWORD *)v33 + 6) + v34 == 0;
          v35 = *((_DWORD *)v33 + 6) + v34;
          *((_DWORD *)v33 + 22) = 0;
          if ( !v11 )
          {
            do
            {
              v47 = v33[4];
              v33[4] = *(_QWORD *)v47;
              v35 -= *(_DWORD *)(v47 + 40);
              NetioFreeMdl();
            }
            while ( v35 );
          }
          *((_DWORD *)v33 + 6) = *((_DWORD *)v33 + 21);
          v36 = *((_DWORD *)v33 + 20);
          v37 = v33[4];
          *((_DWORD *)v33 + 10) = v36;
          v33[1] = v37;
          *((_DWORD *)v33 + 4) = v36;
          if ( v37 && v36 > *(_DWORD *)(v37 + 40) )
            NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v33);
          v38 = v33[4];
          if ( (*(_BYTE *)(v38 + 10) & 5) != 0 )
            v39 = *(struct _MDL ***)(v38 + 24);
          else
            v39 = (struct _MDL **)MmMapLockedPagesSpecifyCache((PMDL)v38, 0, MmCached, 0LL, 0, 0x40000010u);
          while ( *(_QWORD *)v33[4] )
          {
            v40 = (struct _MDL **)v33[4];
            v41 = *v40;
            if ( *v40 == v39[33] )
            {
              v48 = *((_DWORD *)v39 + 68);
              do
              {
                v49 = v41;
                v41 = v41->Next;
                --v48;
              }
              while ( v48 );
              v49->Next = 0LL;
              *(_QWORD *)v33[4] = v41;
            }
            else
            {
              if ( !v41->Next )
                break;
              *v40 = v41->Next;
              IoFreeMdl(v41);
            }
          }
          v42 = *(struct _MDL **)v33[4];
          if ( v42 )
          {
            if ( (*((_DWORD *)v33 + 23) & 4) != 0 )
              NetioFreeMdl();
            else
              IoFreeMdl(v42);
            *(_QWORD *)v33[4] = 0LL;
          }
          NetioFreeNetBuffer(v33, a3);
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
  for ( i = v58; i; result = FsbFree(v29) )
  {
    v27 = i[11];
    v28 = i + 11;
    v29 = i;
    i = (_QWORD *)*i;
    v30 = (_QWORD *)v29[10];
    if ( v30 )
      *v30 = 0LL;
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v27 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v53 = (unsigned int)(*((_DWORD *)v29 + 16) - *((_DWORD *)v29 + 6));
      v59[0] = v27;
      v59[1] = 0LL;
      v57 = *((_DWORD *)v29 + 25);
      Priority = v53;
      BugCheckOnFailure = L"normal";
      Template_pzqq(v53, &TCP_SEND_COMPLETE, v59, v27);
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, const wchar_t *, ULONG, int))v29[5])(
      v29[6],
      *((unsigned int *)v29 + 14),
      v29[8] - v29[3],
      v27,
      BugCheckOnFailure,
      Priority,
      v57);
    v31 = *v28;
    if ( !*(_DWORD *)(*v28 + 104LL) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v31 + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v31 + 512);
      }
      else
      {
        v54 = (_QWORD *)(v31 + 512);
        *v54 = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v54);
      }
    }
  }
  return result;
}
