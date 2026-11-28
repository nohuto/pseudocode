/*
 * XREFs of IppDeliverListToProtocol @ 0x1C003DF40
 * Callers:
 *     IppProcessDeliverList @ 0x1C003DAC0 (IppProcessDeliverList.c)
 * Callees:
 *     IppInspectLocalDatagramsIn @ 0x1C00277A4 (IppInspectLocalDatagramsIn.c)
 *     IppDereferenceNlClient @ 0x1C0062D54 (IppDereferenceNlClient.c)
 *     IppPopGenericList @ 0x1C00A2350 (IppPopGenericList.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00AB060 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d_IPV4__IPV4_ @ 0x1C015B4D4 (WPP_SF_d_IPV4__IPV4_.c)
 */

void __fastcall IppDeliverListToProtocol(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // rdi
  __int64 v5; // rdx
  void (__fastcall *v6)(__int64 *); // rax
  __int64 i; // rbx
  int v8; // r10d
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // r8d
  __int64 v12; // rcx
  void (__fastcall *v13)(__int64 *); // rax
  int v14; // [rsp+48h] [rbp-70h]
  __int64 v15; // [rsp+70h] [rbp-48h] BYREF
  __int64 *v16; // [rsp+78h] [rbp-40h]
  __int64 v17; // [rsp+80h] [rbp-38h] BYREF
  __int64 *v18; // [rsp+88h] [rbp-30h]
  __int64 v19; // [rsp+90h] [rbp-28h] BYREF
  __int64 v20; // [rsp+98h] [rbp-20h]

  v3 = *(_QWORD **)(a1 + 48);
  v5 = *a2;
  if ( *(_QWORD *)a1 )
  {
    (*(void (__fastcall **)(__int64))a1)(v5);
  }
  else if ( (*(_BYTE *)(v3[5] + 8LL) & 8) != 0 )
  {
    v18 = &v17;
    v16 = &v15;
    v17 = 0LL;
    v15 = 0LL;
    for ( i = IppPopGenericList(a2, v5); i; i = IppPopGenericList(a2, v10) )
    {
      if ( (*(_BYTE *)(i + 176) & 0x10) != 0 )
        v8 = 0;
      else
        v8 = *(_DWORD *)(*(_QWORD *)(i + 216) + 24LL);
      v9 = IppInspectLocalDatagramsIn(
             *(_DWORD *)(*v3 + 24LL),
             *(_QWORD *)(i + 32),
             *(void **)(i + 24),
             *(volatile signed __int32 **)(*(_QWORD *)(i + 216) + 8LL),
             v8,
             *(_BYTE *)(i + 16) & 1,
             *(unsigned __int16 *)(v3[5] + 4LL),
             0LL,
             *(_DWORD *)(i + 48),
             v14,
             *(_QWORD *)(a1 + 56),
             i,
             *(_QWORD *)(i + 8));
      if ( (int)v9 < 1 )
      {
        *v16 = i;
        v16 = (__int64 *)i;
      }
      else if ( (_DWORD)v9 == 1 )
      {
        LODWORD(v9) = HIDWORD(KeGetPcr()[1].LockArray);
        v10 = 192 * v9;
        ++*(_DWORD *)(192 * v9 + *(_QWORD *)(*v3 + 20216LL) + 176);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_d_IPV4__IPV4_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            *(_QWORD *)(*(_QWORD *)(i + 32) + 16LL),
            v11,
            *(unsigned __int16 *)(v3[5] + 4LL),
            *(_QWORD *)(i + 24),
            **(_QWORD **)(*(_QWORD *)(i + 32) + 16LL));
        }
        *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = -1071513340;
        *v18 = i;
        v18 = (__int64 *)i;
      }
      else
      {
        if ( (_DWORD)v9 == 2 )
          *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = -1073741790;
        *v18 = i;
        v18 = (__int64 *)i;
      }
    }
    v12 = v15;
    if ( v15 )
    {
      v19 = v3[4];
      v20 = v15;
      v13 = *(void (__fastcall **)(__int64 *))(v3[5] + 16LL);
      if ( v13 )
      {
        v13(&v19);
        v12 = v15;
      }
    }
    if ( v17 )
    {
      *(_QWORD *)a2[1] = v17;
      v12 = v15;
      a2[1] = (__int64)v18;
    }
    if ( v12 )
    {
      *(_QWORD *)a2[1] = v12;
      a2[1] = (__int64)v16;
    }
    IppDereferenceNlClient(v3);
  }
  else
  {
    v19 = v3[4];
    v20 = v5;
    v6 = *(void (__fastcall **)(__int64 *))(v3[5] + 16LL);
    if ( v6 )
      v6(&v19);
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*v3 + ((unsigned __int64)*(unsigned __int16 *)(v3[5] + 4LL) << 6) + 540),
           0xFFFFFFFE) == 3 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem((PIO_WORKITEM)v3[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v3);
      else
        IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v3);
    }
  }
}
