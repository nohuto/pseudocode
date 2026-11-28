/*
 * XREFs of FlStatus @ 0x1C009B2F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     FlpSerializedNdisRequest @ 0x1C009921C (FlpSerializedNdisRequest.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C009B84C (FlpValidateAndUpdateStatusIndication.c)
 *     FlpGetFirstClientInterface @ 0x1C009B93C (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C009B98C (FlpGetNextClientInterface.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C009BA04 (FlpModifyTaskOffloadCapabilities.c)
 *     FlpValidateTaskOffloadCapabilityChange @ 0x1C009BAE0 (FlpValidateTaskOffloadCapabilityChange.c)
 *     FlpDestroyClientInterface @ 0x1C009BDF0 (FlpDestroyClientInterface.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     Template_qxqqqbq @ 0x1C0150408 (Template_qxqqqbq.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C017C45C (FlpPostProcessWakePacketIndication.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C017C6C0 (FlpPreProcessWakePacketIndication.c)
 *     Template_qqx @ 0x1C017D41C (Template_qqx.c)
 *     WPP_SF_DDxx @ 0x1C017D72C (WPP_SF_DDxx.c)
 */

void __fastcall FlStatus(unsigned int *Context, __int64 a2)
{
  int v4; // r15d
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // r14
  unsigned int v8; // ecx
  char *v9; // r12
  unsigned int v10; // esi
  unsigned int v11; // r15d
  __int64 j; // rax
  __int64 v13; // rdi
  TraceLoggingHProvider v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rcx
  char v17; // si
  _WORD *v18; // rdi
  unsigned __int16 v19; // ax
  size_t v20; // r8
  __int64 v21; // r8
  __int16 v22; // ax
  __int64 i; // rax
  __int64 v24; // rdi
  __int64 v25; // rdx
  TraceLoggingHProvider v26; // rcx
  __int64 v27; // rdx
  _DWORD *v28; // rax
  char *v29; // rdi
  __int64 v30; // rsi
  int v31; // r8d
  char *v32; // rdi
  char *v33; // rdi
  int v34; // ecx
  int v35; // [rsp+54h] [rbp-ACh]
  void *Src; // [rsp+68h] [rbp-98h] BYREF
  int v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+78h] [rbp-88h] BYREF
  int v39; // [rsp+80h] [rbp-80h]
  char v40; // [rsp+84h] [rbp-7Ch]
  __int16 v41; // [rsp+85h] [rbp-7Bh]
  char v42; // [rsp+87h] [rbp-79h]
  char *v43; // [rsp+88h] [rbp-78h]
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  int v45; // [rsp+98h] [rbp-68h]
  char v46; // [rsp+9Ch] [rbp-64h]
  __int16 v47; // [rsp+9Dh] [rbp-63h]
  char v48; // [rsp+9Fh] [rbp-61h]
  char *v49; // [rsp+A0h] [rbp-60h]
  _BYTE v50[40]; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v52[64]; // [rsp+F0h] [rbp-10h] BYREF

  memset(v52, 0, sizeof(v52));
  v4 = *(_DWORD *)(a2 + 20);
  v37 = 0;
  v35 = 0;
  Src = 0LL;
  if ( !(unsigned __int8)FlpValidateAndUpdateStatusIndication(a2, &Src) )
    return;
  if ( v4 > 1073872897 )
  {
    if ( v4 == 1073872898 )
    {
      v10 = 0;
      v9 = 0LL;
      goto LABEL_36;
    }
    if ( v4 == 1073872899 )
    {
      v33 = (char *)Src;
      if ( !*((_BYTE *)Src + 1) || *(_BYTE *)Src != 0x80 )
        goto LABEL_17;
      v34 = 16;
      v10 = 2;
      if ( *((_BYTE *)Context + 984) == 14 )
        v34 = 2;
      if ( (v34 & *((_DWORD *)Src + 1)) == 0 )
        goto LABEL_17;
      RtlAcquireWriteLock((__int64)(Context + 10), &LockHandle);
      Context[37] |= 0x1000u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v9 = v33;
      v11 = 20;
      goto LABEL_37;
    }
    v7 = 3;
    switch ( v4 )
    {
      case 1073872902:
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            64LL,
            &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
            Context[234]);
        }
        v18 = Src;
        LOBYTE(v37) = (4 * FlpValidateTaskOffloadCapabilityChange(Src)) & 4;
        if ( (v37 & 4) == 0 )
          goto LABEL_17;
        v9 = (char *)(Context + 266);
        v11 = 180;
        memset(Context + 266, 0, 0xB4uLL);
        v19 = v18[1];
        v20 = 180LL;
        if ( v19 <= 0xB4u )
          v20 = v19;
        memmove(Context + 266, Src, v20);
        v22 = v18[1];
        if ( (unsigned __int16)v22 > 0xB4u )
          v22 = 180;
        *((_WORD *)Context + 533) = v22;
        if ( *((_BYTE *)Src + 1) <= 3u )
          v7 = *((_BYTE *)Src + 1);
        *((_BYTE *)Context + 1065) = v7;
        FlpModifyTaskOffloadCapabilities(Context, Context + 266, v21);
        v10 = 8;
        goto LABEL_37;
      case 1073872903:
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            65LL,
            &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
            Context[234]);
        }
        v32 = (char *)Src;
        if ( !(unsigned __int8)FlpValidateTaskOffloadCapabilityChange(Src) )
          goto LABEL_17;
        v10 = 7;
        v9 = v32;
        v11 = 180;
        goto LABEL_37;
      case 1073873024:
        if ( !FlpIsServerSku || !*(_BYTE *)(*((_QWORD *)Context + 4) + 760LL) )
          goto LABEL_34;
        if ( (int)FlpSerializedNdisRequest(
                    Context,
                    (__int64)FlpSerializedIsolationConfigChangeWorker,
                    v6,
                    0LL,
                    0LL,
                    0LL) < 0 )
          goto LABEL_17;
        break;
      case 1073938513:
        FlpSerializedNdisRequest(
          Context,
          (__int64)FlpSerializedWolAddressEvictionWorker,
          v6,
          0LL,
          *(_QWORD *)(a2 + 48),
          0LL);
        break;
      case 1073938515:
        if ( Context[178] != *((_DWORD *)Src + 2) || Context[183] != *((_DWORD *)Src + 7) )
        {
          v31 = FlpSerializedNdisRequest(
                  Context,
                  (__int64)FlpSerializedWolCapabilitiesUpdateWorker,
                  v6,
                  0LL,
                  (__int64)Src,
                  0LL);
          if ( v31 < 0 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                66LL,
                &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
                Context[234],
                v31);
            }
            goto LABEL_17;
          }
          Src = 0LL;
        }
        goto LABEL_34;
      case 1073938517:
        v28 = *(_DWORD **)(a2 + 48);
        if ( v28[2] == 1 && v28[4] >= 0x9Cu )
        {
          v29 = (char *)v28 + (unsigned int)v28[3];
          v30 = FlpPreProcessWakePacketIndication(Context, v29, v52);
          if ( v30 )
          {
            if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
            {
              (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE *, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL)
                                                                                                  + 8LL)
                                                                                      + 176LL))(
                *((_QWORD *)Context + 25),
                1LL,
                v30,
                352LL,
                v52,
                64);
              ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
            }
            FlpPostProcessWakePacketIndication(Context, v30, v29, v52);
            goto LABEL_34;
          }
        }
        goto LABEL_17;
      default:
        goto LABEL_13;
    }
    v9 = 0LL;
    goto LABEL_35;
  }
  switch ( v4 )
  {
    case 1073872897:
      v10 = 1;
      v9 = 0LL;
      goto LABEL_36;
    case 1073807364:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          54LL,
          &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
          Context[234]);
      }
      Context[37] |= 0x10u;
      v10 = 5;
      goto LABEL_113;
    case 1073807365:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          55LL,
          &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
          Context[234]);
      }
      Context[37] &= ~0x10u;
      v10 = 6;
LABEL_113:
      v9 = 0LL;
      goto LABEL_36;
    case 1073807371:
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
      {
        goto LABEL_17;
      }
      v27 = 62LL;
LABEL_106:
      WPP_SF_d(*((_QWORD *)v26 + 3), v27, &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids, Context[234]);
      goto LABEL_17;
    case 1073807372:
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
      {
        goto LABEL_17;
      }
      v27 = 63LL;
      goto LABEL_106;
    case 1073807379:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          60LL,
          &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
          Context[234]);
      }
      goto LABEL_34;
    case 1073807383:
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          58LL,
          &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
          Context[234]);
        v14 = WPP_GLOBAL_Control;
      }
      v15 = *(_QWORD *)(a2 + 48);
      if ( v14 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)v14 + 41) >= 4u
        && (*((_DWORD *)v14 + 11) & 4) != 0 )
      {
        WPP_SF_DDxx(
          *((_QWORD *)v14 + 3),
          v5,
          v6,
          Context[234],
          *(_DWORD *)(v15 + 4),
          *(_QWORD *)(v15 + 16),
          *(_QWORD *)(v15 + 24));
      }
      v16 = *(_QWORD *)(v15 + 16);
      if ( v16 != *((_QWORD *)Context + 120) && dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x10000) != 0 )
        Template_qxqqqbq(
          v16,
          (unsigned int)&IP_INTERFACE_SPPED_CHANGE,
          v6,
          Context[234],
          v16,
          0,
          0,
          0,
          0LL,
          Context[252]);
      v17 = 4;
      *((_QWORD *)Context + 120) = *(_QWORD *)(v15 + 16);
      *((_QWORD *)Context + 121) = *(_QWORD *)(v15 + 24);
      goto LABEL_55;
    case 1073807384:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          61LL,
          &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
          Context[234]);
      }
      goto LABEL_83;
    case 1073807395:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          57LL,
          &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
          Context[234]);
      }
      if ( Context[54] == 18 )
        goto LABEL_17;
      LOBYTE(v35) = 1;
      Context[236] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 4LL);
      v8 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
      Context[237] = v8;
      if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
        Template_qqx(v8, v5, v6, Context[234], Context[236], v8);
      goto LABEL_34;
  }
  if ( v4 != 1073807398 )
  {
LABEL_13:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        67LL,
        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        Context[234],
        v4);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 56LL, &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids, Context[234]);
  }
  v25 = *(_QWORD *)(a2 + 48);
  if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) == *(_DWORD *)(v25 + 8) )
  {
    Context[236] = *(_DWORD *)(v25 + 12);
    Context[237] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
LABEL_83:
    v17 = 1;
LABEL_55:
    LOBYTE(v35) = v17;
LABEL_34:
    v9 = 0LL;
LABEL_35:
    v10 = 9;
LABEL_36:
    v11 = 0;
LABEL_37:
    if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
    {
      if ( v10 != 9 )
        (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL)
                                                                           + 8LL)
                                                               + 152LL))(
          *((_QWORD *)Context + 25),
          v10,
          v9,
          v11);
      if ( v37 )
      {
        v44 = *((_QWORD *)Context + 25);
        v46 = 0;
        v47 = 0;
        v48 = 0;
        v49 = (char *)(Context + 244);
        v45 = v37;
        for ( i = FlpGetFirstClientInterface(Context, v50); ; i = FlpGetNextClientInterface(Context, v50) )
        {
          v24 = i;
          if ( !i )
            break;
          v44 = *(_QWORD *)(i + 72);
          if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
          {
            (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL) + 24LL))(&v44);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v24 + 32), 1u);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 24), 0xFFFFFFFF) == 1 )
            FlpDestroyClientInterface(v24);
        }
      }
      if ( v35 )
      {
        v38 = *((_QWORD *)Context + 26);
        v40 = 0;
        v41 = 0;
        v42 = 0;
        v43 = (char *)(Context + 236);
        v39 = v35;
        for ( j = FlpGetFirstClientInterface(Context, v50); ; j = FlpGetNextClientInterface(Context, v50) )
        {
          v13 = j;
          if ( !j )
            break;
          v38 = *(_QWORD *)(j + 80);
          if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(j + 32), 1u) )
          {
            (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL) + 48LL))(&v38);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 32), 1u);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 24), 0xFFFFFFFF) == 1 )
            FlpDestroyClientInterface(v13);
        }
      }
      ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
    }
  }
LABEL_17:
  if ( Src )
    ExFreePoolWithTag(Src, 0);
}
