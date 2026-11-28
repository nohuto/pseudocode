/*
 * XREFs of IppDeliverListToProtocol @ 0x1C007D314
 * Callers:
 *     IppProcessDeliverList @ 0x1C007CF70 (IppProcessDeliverList.c)
 * Callees:
 *     IppDereferenceNlClient @ 0x1C000BDA8 (IppDereferenceNlClient.c)
 *     IppPopGenericList @ 0x1C0063AD4 (IppPopGenericList.c)
 *     IppInspectLocalDatagramsIn @ 0x1C006DEA8 (IppInspectLocalDatagramsIn.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d_IPV4__IPV4_ @ 0x1C017739C (WPP_SF_d_IPV4__IPV4_.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C017D900 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDeliverListToProtocol(__int64 a1, __int64 a2)
{
  PIO_WORKITEM *v3; // rbx
  __int64 v5; // rdx
  PIO_WORKITEM v6; // rax
  void (__fastcall *v7)(PIO_WORKITEM *); // rax
  _QWORD *v8; // rax
  __int64 *v9; // rdi
  int v10; // r10d
  __int64 v11; // rax
  int v12; // r8d
  __int64 v13; // rcx
  PIO_WORKITEM v14; // rax
  void (__fastcall *v15)(PIO_WORKITEM *); // rax
  int v16; // [rsp+50h] [rbp-11h]
  __int64 v17; // [rsp+78h] [rbp+17h] BYREF
  __int64 *v18; // [rsp+80h] [rbp+1Fh]
  __int64 v19; // [rsp+88h] [rbp+27h] BYREF
  __int64 *v20; // [rsp+90h] [rbp+2Fh]
  PIO_WORKITEM v21; // [rsp+98h] [rbp+37h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+3Fh]
  __int64 v23; // [rsp+A8h] [rbp+47h]

  v3 = *(PIO_WORKITEM **)(a1 + 48);
  v5 = *(_QWORD *)a2;
  if ( *(_QWORD *)a1 )
  {
    (*(void (__fastcall **)(__int64))a1)(v5);
  }
  else if ( (*((_BYTE *)v3[5] + 8) & 8) != 0 )
  {
    v19 = 0LL;
    v17 = 0LL;
    v20 = &v19;
    v18 = &v17;
    while ( 1 )
    {
      v8 = IppPopGenericList(a2);
      v9 = v8;
      if ( !v8 )
        break;
      if ( (v8[22] & 0x10) != 0 )
        v10 = 0;
      else
        v10 = *(_DWORD *)(v8[27] + 24LL);
      v11 = IppInspectLocalDatagramsIn(
              *((_DWORD *)*v3 + 6),
              v8[4],
              (_DWORD *)v8[3],
              *(unsigned int ***)(v8[27] + 8LL),
              v10,
              v8[2] & 1,
              *((unsigned __int16 *)v3[5] + 2),
              0LL,
              *((_DWORD *)v8 + 12),
              v16,
              *(KSPIN_LOCK **)(a1 + 56),
              (__int64)v8,
              v8[1]);
      if ( (int)v11 < 1 )
      {
        *v18 = (__int64)v9;
        v18 = v9;
      }
      else
      {
        if ( (_DWORD)v11 == 1 )
        {
          LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v11 + *((_QWORD *)*v3 + 2274) + 176);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_d_IPV4__IPV4_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              *(_QWORD *)(v9[4] + 16),
              v12,
              *((unsigned __int16 *)v3[5] + 2),
              v9[3],
              **(_QWORD **)(v9[4] + 16));
          }
          *(_DWORD *)(v9[1] + 140) = -1071513340;
        }
        else if ( (_DWORD)v11 == 2 )
        {
          *(_DWORD *)(v9[1] + 140) = -1073741790;
        }
        *v20 = (__int64)v9;
        v20 = v9;
      }
    }
    v13 = v17;
    if ( v17 )
    {
      v14 = v3[4];
      v22 = 0LL;
      v21 = v14;
      v23 = v17;
      v15 = (void (__fastcall *)(PIO_WORKITEM *))*((_QWORD *)v3[5] + 2);
      if ( v15 )
      {
        v15(&v21);
        v13 = v17;
      }
    }
    if ( v19 )
    {
      **(_QWORD **)(a2 + 8) = v19;
      v13 = v17;
      *(_QWORD *)(a2 + 8) = v20;
    }
    if ( v13 )
    {
      **(_QWORD **)(a2 + 8) = v13;
      *(_QWORD *)(a2 + 8) = v18;
    }
    IppDereferenceNlClient(v3);
  }
  else
  {
    v6 = v3[4];
    v22 = 0LL;
    v21 = v6;
    v23 = v5;
    v7 = (void (__fastcall *)(PIO_WORKITEM *))*((_QWORD *)v3[5] + 2);
    if ( v7 )
      v7(&v21);
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)*v3 + 16 * (unsigned __int64)*((unsigned __int16 *)v3[5] + 2) + 137,
           0xFFFFFFFE) == 3 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(v3[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v3);
      else
        IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v3);
    }
  }
}
