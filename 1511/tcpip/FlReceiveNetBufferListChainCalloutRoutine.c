/*
 * XREFs of FlReceiveNetBufferListChainCalloutRoutine @ 0x1C007E500
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C017E320 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     FlpValidateNetBufferListChain @ 0x1C007E670 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C007ED10 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpDestroyInterface @ 0x1C009BE34 (FlpDestroyInterface.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C0188330 (FlpSplitNetBufferListChainByIsolationId.c)
 *     FlpTraceNblChainOobInfo @ 0x1C0188470 (FlpTraceNblChainOobInfo.c)
 */

void __fastcall FlReceiveNetBufferListChainCalloutRoutine(_QWORD *Parameter, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r14
  struct _NET_BUFFER_LIST *Alignment; // r15
  __int64 v6; // rdi
  _DWORD *v7; // r13
  int v8; // ebx
  int v9; // esi
  unsigned __int8 CurrentIrql; // r12
  ULONG v11; // eax
  ULONG v12; // esi
  ULONG v13; // r12d
  int v14; // edx
  __int64 v15; // rdx
  int v16; // r8d
  int v17; // r12d
  SLIST_HEADER *v18; // rsi
  __int64 v19; // rdx
  _BYTE *DataBuffer; // rax
  __int64 v21; // rdx
  struct _NET_BUFFER_LIST **v22; // rax
  struct _NET_BUFFER_LIST **v23; // rax
  SLIST_HEADER *v24; // rax
  __int64 v25; // rax
  PVOID v26; // rcx
  __int64 v27; // r15
  __int64 v28; // rdx
  __int64 v29; // r15
  char AlignOffset; // [rsp+20h] [rbp-A9h]
  char v31; // [rsp+40h] [rbp-89h]
  __int64 v32; // [rsp+48h] [rbp-81h] BYREF
  ULONG Count; // [rsp+50h] [rbp-79h] BYREF
  struct _NET_BUFFER_LIST *v34; // [rsp+58h] [rbp-71h] BYREF
  PNET_BUFFER_LIST NetBufferLists; // [rsp+60h] [rbp-69h] BYREF
  struct _NET_BUFFER_LIST *v36; // [rsp+68h] [rbp-61h] BYREF
  _QWORD *v37; // [rsp+70h] [rbp-59h]
  _QWORD v38[2]; // [rsp+78h] [rbp-51h] BYREF
  __int64 v39; // [rsp+88h] [rbp-41h] BYREF
  char Storage[96]; // [rsp+90h] [rbp-39h] BYREF

  v4 = Parameter[5];
  Alignment = (struct _NET_BUFFER_LIST *)Parameter[1];
  v6 = *Parameter;
  v7 = (_DWORD *)Parameter[3];
  v8 = *((_DWORD *)Parameter + 8);
  v9 = *((_DWORD *)Parameter + 5);
  NetBufferLists = Alignment;
  v32 = v4;
  CurrentIrql = KeGetCurrentIrql();
  if ( (dword_1C01BECB8 & 0x80u) != 0 )
  {
    LOBYTE(a2) = 1;
    FlpTraceNblChainOobInfo(Alignment, a2);
  }
  if ( (v8 & 2) != 0 || CurrentIrql != 2 || *(_DWORD *)(v6 + 216) )
  {
    if ( (v8 & 1) == 0 && CurrentIrql >= 2u )
      v8 |= 1u;
    v14 = (int)Alignment;
LABEL_11:
    FlpReceiveNonPreValidatedNetBufferListChain(v6, v14, v4, a4, AlignOffset, (__int64)v7, v8);
    return;
  }
  v34 = Alignment;
  v11 = FlpValidateNetBufferListChain(v6, &NetBufferLists);
  v12 = v9 - v11;
  v13 = v11;
  if ( !v11 )
  {
LABEL_7:
    if ( !v12 )
      return;
    if ( (v8 & 1) == 0 )
      v8 |= 1u;
    v14 = (int)NetBufferLists;
    goto LABEL_11;
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 72), v11) )
  {
    *v7 += v13;
    v17 = 0;
    if ( Fl6tTeredoShuntReadWrite )
    {
      v38[0] = 0LL;
      v38[1] = v38;
      v37 = &v36;
      v36 = 0LL;
      if ( Alignment )
      {
        do
        {
          v31 = 0;
          DataBuffer = NdisGetDataBuffer(Alignment->FirstNetBuffer, 0x52u, Storage, 2u, 0);
          if ( DataBuffer
            && DataBuffer[14] == 69
            && DataBuffer[23] == 17
            && *((_WORD *)DataBuffer + 18) == 0xD80D
            && (DataBuffer[42] & 0xF0) == 0x60
            && (unsigned __int8)(DataBuffer[48] - 58) > 1u )
          {
            v31 = 1;
            v22 = (struct _NET_BUFFER_LIST **)v38;
            ++v17;
          }
          else
          {
            v22 = &v36;
          }
          v22[1]->Link.Alignment = (ULONGLONG)Alignment;
          v23 = (struct _NET_BUFFER_LIST **)v38;
          if ( !v31 )
            v23 = &v36;
          v23[1] = Alignment;
          v24 = (SLIST_HEADER *)Alignment;
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
          v24->Alignment = 0LL;
        }
        while ( Alignment );
        LODWORD(v4) = v32;
        if ( v17 )
        {
          if ( FlTeredoInterface )
          {
            _InterlockedIncrement((volatile signed __int32 *)FlTeredoInterface + 14);
            AlignOffset = v17;
            v25 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD, _QWORD))(*((_QWORD *)FlTeredoInterface + 4) + 520LL))(
                    v6,
                    FlTeredoInterface,
                    v38[0],
                    0LL);
            v26 = FlTeredoInterface;
            v27 = v25;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)FlTeredoInterface + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface(v26);
            *v37 = v27;
          }
          else
          {
            LOBYTE(v21) = 1;
            NetioDereferenceNetBufferListChain(v38[0], v21);
          }
        }
      }
      Alignment = v36;
      v34 = v36;
    }
    if ( Alignment )
    {
      if ( *(_DWORD *)(v6 + 844) )
      {
        do
        {
          LOBYTE(v16) = 1;
          FlpSplitNetBufferListChainByIsolationId(
            v6,
            (unsigned int)&v34,
            v16,
            (unsigned int)&v32,
            (__int64)&Count,
            (__int64)&v39);
          v29 = v39;
          if ( v39 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 304LL) + 8LL) + 72LL))(
              *(_QWORD *)(v39 + 80),
              v32);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v29 + 32), Count);
          }
          else
          {
            LOBYTE(v28) = 1;
            NetioDereferenceNetBufferListChain(v32, v28);
          }
        }
        while ( v34 );
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, struct _NET_BUFFER_LIST *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 304LL)
                                                                              + 8LL)
                                                                  + 72LL))(
          *(_QWORD *)(v6 + 208),
          Alignment);
      }
    }
    goto LABEL_7;
  }
  v18 = (SLIST_HEADER *)Alignment;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_652af33599bb1a0483cc3791a792d224_Traceguids,
      *(unsigned int *)(v6 + 936));
  }
  if ( Alignment )
  {
    do
    {
      if ( v4 )
        NetioUpdateNetBufferListContext(v18, FlpCompleteNdisNetBufferListChain, v6);
      WfpNblInfoClearFlags(v18, 1LL);
      v18 = (SLIST_HEADER *)v18->Alignment;
    }
    while ( v18 );
  }
  LOBYTE(v15) = 1;
  NetioDereferenceNetBufferListChain(Alignment, v15);
  if ( NetBufferLists )
  {
    if ( v4 )
    {
      NdisReturnNetBufferLists(*(NDIS_HANDLE *)(v6 + 1024), NetBufferLists, 1u);
    }
    else
    {
      LOBYTE(v19) = 1;
      NetioDereferenceNetBufferListChain(NetBufferLists, v19);
    }
  }
}
