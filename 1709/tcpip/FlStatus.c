/*
 * XREFs of FlStatus @ 0x1C0009300
 * Callers:
 *     <none>
 * Callees:
 *     FlpSerializedNdisRequest @ 0x1C0002444 (FlpSerializedNdisRequest.c)
 *     FlpGetFirstClientInterface @ 0x1C00082E4 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C000834C (FlpGetNextClientInterface.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C00098C0 (FlpValidateAndUpdateStatusIndication.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C0009EE8 (FlpModifyTaskOffloadCapabilities.c)
 *     FlpValidateTaskOffloadCapabilityChange @ 0x1C0009FB4 (FlpValidateTaskOffloadCapabilityChange.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     FlpDestroyInterface @ 0x1C01A3F4C (FlpDestroyInterface.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C01A4780 (FlpPostProcessWakePacketIndication.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01A4A04 (FlpPreProcessWakePacketIndication.c)
 *     McTemplateK0qqxq @ 0x1C01A5AF8 (McTemplateK0qqxq.c)
 *     McTemplateK0qxqqqbqqx @ 0x1C01A5B98 (McTemplateK0qxqqqbqqx.c)
 *     WPP_SF_DDxx @ 0x1C01A5F24 (WPP_SF_DDxx.c)
 */

void __fastcall FlStatus(unsigned int *Context, __int64 a2)
{
  int v4; // esi
  char *v5; // r13
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rdi
  struct _KLOCK_QUEUE_HANDLE *j; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  unsigned int v18; // edx
  unsigned int v19; // ecx
  _WORD *v20; // rdi
  char v21; // al
  unsigned __int16 v22; // ax
  size_t v23; // r8
  __int16 v24; // ax
  char v25; // cl
  __int64 i; // rax
  __int64 v27; // rdi
  PDEVICE_OBJECT v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  _DWORD *v31; // rax
  char *v32; // rdi
  __int64 v33; // rsi
  int v34; // r8d
  char *v35; // rdi
  int v36; // eax
  volatile signed __int32 *v37; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v38; // rcx
  volatile signed __int32 *Signature; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v40; // rcx
  __int64 v41; // [rsp+28h] [rbp-D8h]
  __int64 v42; // [rsp+30h] [rbp-D0h]
  int v43; // [rsp+68h] [rbp-98h]
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  int v45; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+80h] [rbp-80h] BYREF
  int v47; // [rsp+88h] [rbp-78h]
  char v48; // [rsp+8Ch] [rbp-74h]
  __int16 v49; // [rsp+8Dh] [rbp-73h]
  char v50; // [rsp+8Fh] [rbp-71h]
  char *v51; // [rsp+90h] [rbp-70h]
  _LIST_ENTRY *Blink; // [rsp+98h] [rbp-68h] BYREF
  int v53; // [rsp+A0h] [rbp-60h]
  char v54; // [rsp+A4h] [rbp-5Ch]
  __int16 v55; // [rsp+A5h] [rbp-5Bh]
  char v56; // [rsp+A7h] [rbp-59h]
  char *v57; // [rsp+A8h] [rbp-58h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v59; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v63[64]; // [rsp+140h] [rbp+40h] BYREF

  memset(v63, 0, sizeof(v63));
  v4 = *(_DWORD *)(a2 + 20);
  v45 = 0;
  v5 = 0LL;
  v43 = 0;
  v6 = 0;
  v7 = 9;
  P = 0LL;
  if ( !(unsigned __int8)FlpValidateAndUpdateStatusIndication(a2, &P) )
    return;
  if ( v4 > 1073807398 )
  {
    switch ( v4 )
    {
      case 1073872897:
        v7 = 1;
        goto LABEL_32;
      case 1073872898:
        v7 = 0;
        goto LABEL_32;
      case 1073872899:
        if ( !*((_BYTE *)P + 1) || *(_BYTE *)P != 0x80 )
          goto LABEL_47;
        v36 = 2;
        if ( *((_BYTE *)Context + 984) != 14 )
          v36 = 16;
        if ( (v36 & *((_DWORD *)P + 1)) == 0 )
          goto LABEL_47;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &v59);
        while ( Context[12] )
          ;
        Context[37] |= 0x1000u;
        KeReleaseInStackQueuedSpinLock(&v59);
        v5 = (char *)P;
        v7 = 2;
        v6 = 20;
        break;
      case 1073872902:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            67LL,
            &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
            Context[234]);
        }
        v20 = P;
        v21 = FlpValidateTaskOffloadCapabilityChange(P);
        LOBYTE(v45) = (v45 ^ (4 * v21)) & 4 ^ v45;
        if ( (v45 & 4) == 0 )
          goto LABEL_47;
        v5 = (char *)(Context + 266);
        v6 = 188;
        memset(Context + 266, 0, 0xBCuLL);
        v22 = v20[1];
        v23 = 188LL;
        if ( v22 <= 0xBCu )
          v23 = v22;
        memmove(Context + 266, P, v23);
        v24 = v20[1];
        if ( (unsigned __int16)v24 > 0xBCu )
          v24 = 188;
        *((_WORD *)Context + 533) = v24;
        v25 = *((_BYTE *)P + 1);
        if ( (unsigned __int8)v25 > 3u )
          v25 = 3;
        *((_BYTE *)Context + 1065) = v25;
        FlpModifyTaskOffloadCapabilities(Context, Context + 266);
        v7 = 8;
        break;
      default:
        switch ( v4 )
        {
          case 1073872903:
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                68LL,
                &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
                Context[234]);
            }
            v35 = (char *)P;
            if ( !(unsigned __int8)FlpValidateTaskOffloadCapabilityChange(P) )
              goto LABEL_47;
            v7 = 7;
            v5 = v35;
            v6 = 188;
            break;
          case 1073873024:
            if ( *(_BYTE *)(*((_QWORD *)Context + 4) + 760LL)
              && (int)FlpSerializedNdisRequest(
                        (KSPIN_LOCK *)Context,
                        (__int64)FlpSerializedIsolationConfigChangeWorker,
                        v9,
                        0LL,
                        0LL,
                        0LL) < 0 )
            {
              goto LABEL_47;
            }
            break;
          case 1073938513:
            FlpSerializedNdisRequest(
              (KSPIN_LOCK *)Context,
              (__int64)FlpSerializedWolAddressEvictionWorker,
              v9,
              0LL,
              *(_QWORD *)(a2 + 48),
              0LL);
            break;
          case 1073938515:
            if ( Context[178] != *((_DWORD *)P + 2) || Context[183] != *((_DWORD *)P + 7) )
            {
              v34 = FlpSerializedNdisRequest(
                      (KSPIN_LOCK *)Context,
                      (__int64)FlpSerializedWolCapabilitiesUpdateWorker,
                      v9,
                      0LL,
                      (__int64)P,
                      0LL);
              if ( v34 < 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    69LL,
                    &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
                    Context[234],
                    v34);
                }
                goto LABEL_47;
              }
              P = 0LL;
            }
            break;
          case 1073938517:
            v31 = *(_DWORD **)(a2 + 48);
            if ( v31[2] == 1 && v31[4] >= 0x9Cu )
            {
              v32 = (char *)v31 + (unsigned int)v31[3];
              v33 = FlpPreProcessWakePacketIndication(Context, v32, v63);
              if ( v33 )
              {
                if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
                {
                  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE *, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL)
                                                                                          + 176LL))(
                    *((_QWORD *)Context + 25),
                    1LL,
                    v33,
                    368LL,
                    v63,
                    64);
                  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
                }
                FlpPostProcessWakePacketIndication(Context, v33, v32, v63);
                break;
              }
            }
            goto LABEL_47;
          default:
            goto LABEL_13;
        }
LABEL_32:
        v13 = 0;
        goto LABEL_33;
    }
    v13 = v45;
LABEL_33:
    if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
    {
      if ( v7 != 9 )
        (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL)
                                                                           + 8LL)
                                                               + 152LL))(
          *((_QWORD *)Context + 25),
          v7,
          v5,
          v6);
      if ( v13 )
      {
        v46 = *((_QWORD *)Context + 25);
        v48 = 0;
        v49 = 0;
        v50 = 0;
        v51 = (char *)(Context + 244);
        v47 = v13;
        for ( i = FlpGetFirstClientInterface((__int64)Context, &Enumerator);
              ;
              i = (__int64)FlpGetNextClientInterface((__int64)Context, &Enumerator) )
        {
          v27 = i;
          if ( !i )
            break;
          v46 = *(_QWORD *)(i + 72);
          if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
          {
            (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL) + 24LL))(&v46);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v27 + 32), 1u);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 24), 0xFFFFFFFF) == 1 )
          {
            v37 = *(volatile signed __int32 **)(v27 + 40);
            if ( _InterlockedExchangeAdd(v37 + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface((PVOID)v37);
            v38 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v27 + 32);
            if ( v38 )
              ExFreeCacheAwareRundownProtection(v38);
            ExFreePoolWithTag((PVOID)v27, 0);
          }
        }
      }
      if ( v43 )
      {
        Blink = (_LIST_ENTRY *)*((_QWORD *)Context + 26);
        v54 = 0;
        v55 = 0;
        v56 = 0;
        v57 = (char *)(Context + 236);
        v53 = v43;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
        while ( Context[12] )
          ;
        RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(Context + 38), &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &v61);
        while ( Context[12] )
          ;
        v14 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(Context + 38), &Enumerator);
        v15 = v14;
        if ( v14 )
        {
          _InterlockedAdd((volatile signed __int32 *)&v14[1], 1u);
        }
        else
        {
          v15 = 0LL;
          RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(Context + 38), &Enumerator);
        }
        for ( j = &v61; ; j = &v62 )
        {
          KeReleaseInStackQueuedSpinLock(j);
          if ( !v15 )
            break;
          Blink = v15[3].Linkage.Blink;
          if ( ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v15[1].Linkage.Blink, 1u) )
          {
            (*(void (__fastcall **)(_LIST_ENTRY **))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL)
                                                   + 48LL))(&Blink);
            ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v15[1].Linkage.Blink, 1u);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v15[1], 0xFFFFFFFF) == 1 )
          {
            Signature = (volatile signed __int32 *)v15[1].Signature;
            if ( _InterlockedExchangeAdd(Signature + 14, 0xFFFFFFFF) == 1 )
              FlpDestroyInterface((PVOID)Signature);
            v40 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v15[1].Linkage.Blink;
            if ( v40 )
              ExFreeCacheAwareRundownProtection(v40);
            ExFreePoolWithTag(v15, 0);
          }
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &v62);
          while ( Context[12] )
            ;
          v17 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(Context + 38), &Enumerator);
          v15 = v17;
          if ( v17 )
            _InterlockedAdd((volatile signed __int32 *)&v17[1], 1u);
          else
            RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(Context + 38), &Enumerator);
        }
      }
      ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
    }
    goto LABEL_47;
  }
  switch ( v4 )
  {
    case 1073807398:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          58LL,
          &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
          Context[234]);
      }
      v30 = *(_QWORD *)(a2 + 48);
      if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) != *(_DWORD *)(v30 + 8) )
        goto LABEL_47;
      Context[236] = *(_DWORD *)(v30 + 12);
      Context[237] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
      goto LABEL_94;
    case 1073807364:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          56LL,
          &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
          Context[234]);
      }
      Context[37] |= 0x10u;
      v7 = 5;
      goto LABEL_32;
    case 1073807365:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          57LL,
          &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
          Context[234]);
      }
      Context[37] &= ~0x10u;
      v7 = 6;
      goto LABEL_32;
    case 1073807371:
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
      {
        goto LABEL_47;
      }
      v29 = 65LL;
LABEL_111:
      WPP_SF_d(*((_QWORD *)v28 + 3), v29, &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids, Context[234]);
      goto LABEL_47;
    case 1073807372:
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
      {
        goto LABEL_47;
      }
      v29 = 66LL;
      goto LABEL_111;
    case 1073807379:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          63LL,
          &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
          Context[234]);
      }
      goto LABEL_32;
    case 1073807383:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          60LL,
          &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
          Context[234]);
      }
      v10 = *(_QWORD *)(a2 + 48);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v42 = *(_QWORD *)(v10 + 24);
        v41 = *(_QWORD *)(v10 + 16);
        WPP_SF_DDxx(*((_QWORD *)WPP_GLOBAL_Control + 3), v8, v9, Context[234], *(_DWORD *)(v10 + 4));
      }
      v11 = *(_QWORD *)(v10 + 16);
      v12 = *((_QWORD *)Context + 120);
      if ( v11 != v12 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x10000) != 0 )
        McTemplateK0qxqqqbqqx((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v12, v9, Context[234], v11, v41, v42);
      LOBYTE(v43) = 4;
      *((_QWORD *)Context + 120) = *(_QWORD *)(v10 + 16);
      *((_QWORD *)Context + 121) = *(_QWORD *)(v10 + 24);
      goto LABEL_32;
    case 1073807384:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          64LL,
          &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
          Context[234]);
      }
LABEL_94:
      LOBYTE(v43) = 1;
      goto LABEL_32;
    case 1073807394:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          62LL,
          &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
          Context[234]);
      }
      LOBYTE(v43) = 8;
      goto LABEL_32;
  }
  if ( v4 != 1073807395 )
  {
LABEL_13:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        70LL,
        &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
        Context[234],
        v4);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 59LL, &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids, Context[234]);
  }
  if ( Context[54] != 18 )
  {
    LOBYTE(v43) = 1;
    v18 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 4LL);
    Context[236] = v18;
    v19 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
    Context[237] = v19;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      McTemplateK0qqxq((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v18, v9, Context[234], v18, v19, Context[244]);
    goto LABEL_32;
  }
LABEL_47:
  if ( P )
    ExFreePoolWithTag(P, 0);
}
