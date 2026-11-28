/*
 * XREFs of IppDeliverListToProtocol @ 0x1C004BFC0
 * Callers:
 *     IppProcessDeliverList @ 0x1C004BBD0 (IppProcessDeliverList.c)
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C002A894 (IppInspectLocalDatagramsIn.c)
 *     TcpValidateReceive @ 0x1C003F180 (TcpValidateReceive.c)
 *     TcpPreValidatedReceive @ 0x1C0041A80 (TcpPreValidatedReceive.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00829C0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppDereferenceNlClient @ 0x1C00A65B0 (IppDereferenceNlClient.c)
 *     IppPopGenericList @ 0x1C00AB0D8 (IppPopGenericList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d_IPV4__IPV4_ @ 0x1C0167110 (WPP_SF_d_IPV4__IPV4_.c)
 */

void __fastcall IppDeliverListToProtocol(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r14
  _QWORD *v5; // rbp
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64 *); // rax
  unsigned int v8; // edi
  _QWORD *i; // rbx
  __int64 v10; // rax
  _QWORD *v11; // rbp
  int v12; // r10d
  __int64 v13; // rax
  int v14; // r8d
  _QWORD *v15; // rcx
  void (__fastcall *v16)(__int64 *); // rax
  int v17; // [rsp+48h] [rbp-70h]
  _QWORD *v18; // [rsp+70h] [rbp-48h] BYREF
  _QWORD *v19; // [rsp+78h] [rbp-40h]
  __int64 v20; // [rsp+80h] [rbp-38h] BYREF
  __int64 *v21; // [rsp+88h] [rbp-30h]
  __int64 v22; // [rsp+90h] [rbp-28h] BYREF
  _QWORD *v23; // [rsp+98h] [rbp-20h]

  v3 = *(_QWORD **)(a1 + 48);
  v5 = *(_QWORD **)a2;
  if ( *(_QWORD *)a1 )
  {
    (*(void (__fastcall **)(_QWORD))a1)(*(_QWORD *)a2);
  }
  else if ( (*(_BYTE *)(v3[5] + 8LL) & 8) != 0 )
  {
    v21 = &v20;
    v20 = 0LL;
    v19 = &v18;
    v18 = 0LL;
    while ( 1 )
    {
      v10 = IppPopGenericList(a2);
      v11 = (_QWORD *)v10;
      if ( !v10 )
        break;
      if ( (*(_BYTE *)(v10 + 176) & 0x10) != 0 )
        v12 = 0;
      else
        v12 = *(_DWORD *)(*(_QWORD *)(v10 + 216) + 24LL);
      v13 = IppInspectLocalDatagramsIn(
              *(_DWORD *)(*v3 + 24LL),
              *(_QWORD *)(v10 + 32),
              *(_QWORD *)(v10 + 24),
              *(_QWORD *)(*(_QWORD *)(v10 + 216) + 8LL),
              v12,
              *(_BYTE *)(v10 + 16) & 1,
              *(unsigned __int16 *)(v3[5] + 4LL),
              0LL,
              *(_DWORD *)(v10 + 48),
              v17,
              *(_QWORD *)(a1 + 56),
              v10,
              *(_QWORD *)(v10 + 8));
      if ( (int)v13 < 1 )
      {
        *v19 = v11;
        v19 = v11;
      }
      else
      {
        if ( (_DWORD)v13 == 1 )
        {
          LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v13 + *(_QWORD *)(*v3 + 18184LL) + 176);
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_d_IPV4__IPV4_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              *(_QWORD *)(v11[4] + 16LL),
              v14,
              *(unsigned __int16 *)(v3[5] + 4LL),
              v11[3],
              **(_QWORD **)(v11[4] + 16LL));
          }
          *(_DWORD *)(v11[1] + 140LL) = -1071513340;
        }
        else if ( (_DWORD)v13 == 2 )
        {
          *(_DWORD *)(v11[1] + 140LL) = -1073741790;
        }
        *v21 = (__int64)v11;
        v21 = v11;
      }
    }
    v15 = v18;
    if ( v18 )
    {
      v22 = v3[4];
      v23 = v18;
      v16 = *(void (__fastcall **)(__int64 *))(v3[5] + 16LL);
      if ( v16 )
      {
        v16(&v22);
        v15 = v18;
      }
    }
    if ( v20 )
    {
      **(_QWORD **)(a2 + 8) = v20;
      v15 = v18;
      *(_QWORD *)(a2 + 8) = v21;
    }
    if ( v15 )
    {
      **(_QWORD **)(a2 + 8) = v15;
      *(_QWORD *)(a2 + 8) = v19;
    }
    IppDereferenceNlClient(v3);
  }
  else
  {
    v6 = v3[4];
    v22 = v6;
    v23 = v5;
    v7 = *(__int64 (__fastcall **)(__int64 *))(v3[5] + 16LL);
    if ( v7 )
    {
      if ( v7 == TcpNlClientReceiveDatagrams )
      {
        v8 = 0;
        for ( i = v5; i; i = (_QWORD *)*i )
        {
          i[9] = TcpValidateReceive(v6, (__int64)i);
          ++v8;
        }
        TcpPreValidatedReceive(v6, v5, v8);
      }
      else
      {
        v7(&v22);
      }
    }
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*v3 + ((unsigned __int64)*(unsigned __int16 *)(v3[5] + 4LL) << 6) + 532),
           0xFFFFFFFE) == 3 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem((PIO_WORKITEM)v3[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v3);
      else
        IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v3);
    }
  }
}
