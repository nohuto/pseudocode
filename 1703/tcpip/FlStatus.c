/*
 * XREFs of FlStatus @ 0x1C008BB20
 * Callers:
 *     <none>
 * Callees:
 *     FlpValidateAndUpdateStatusIndication @ 0x1C008C05C (FlpValidateAndUpdateStatusIndication.c)
 *     FlpGetNextClientInterface @ 0x1C008C154 (FlpGetNextClientInterface.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C008C884 (FlpModifyTaskOffloadCapabilities.c)
 *     FlpValidateTaskOffloadCapabilityChange @ 0x1C008C960 (FlpValidateTaskOffloadCapabilityChange.c)
 *     FlpGetFirstClientInterface @ 0x1C008CD5C (FlpGetFirstClientInterface.c)
 *     FlpSerializedNdisRequest @ 0x1C00B72C8 (FlpSerializedNdisRequest.c)
 *     FlpDestroyInterface @ 0x1C00B8B70 (FlpDestroyInterface.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C0193298 (FlpPostProcessWakePacketIndication.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C0193500 (FlpPreProcessWakePacketIndication.c)
 *     Template_qqxq @ 0x1C01945AC (Template_qqxq.c)
 *     Template_qxqqqbqqx @ 0x1C0194648 (Template_qxqqqbqqx.c)
 *     WPP_SF_DDxx @ 0x1C01949E8 (WPP_SF_DDxx.c)
 */

void __fastcall FlStatus(unsigned int *Context, __int64 a2)
{
  int v4; // esi
  char *v5; // rdi
  unsigned int v6; // r13d
  unsigned int v7; // r12d
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // r15
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  char *v15; // rsi
  int v16; // edi
  __int64 NextClientInterface; // rax
  __int64 v18; // rdi
  unsigned int v19; // ecx
  _WORD *v20; // rdi
  char v21; // al
  unsigned __int16 v22; // ax
  size_t v23; // r8
  __int64 v24; // r8
  __int16 v25; // ax
  __int64 i; // rax
  __int64 v27; // rdi
  PDEVICE_OBJECT v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  _DWORD *v31; // rax
  char *v32; // rdi
  __int64 v33; // rsi
  int v34; // r8d
  int v35; // eax
  volatile signed __int32 *v36; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v37; // rcx
  volatile signed __int32 *v38; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v39; // rcx
  __int64 v40; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+30h] [rbp-D0h]
  int v42; // [rsp+70h] [rbp-90h]
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  int v44; // [rsp+80h] [rbp-80h]
  __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  int v46; // [rsp+90h] [rbp-70h]
  char v47; // [rsp+94h] [rbp-6Ch]
  __int16 v48; // [rsp+95h] [rbp-6Bh]
  char v49; // [rsp+97h] [rbp-69h]
  char *v50; // [rsp+98h] [rbp-68h]
  __int64 v51; // [rsp+A0h] [rbp-60h] BYREF
  int v52; // [rsp+A8h] [rbp-58h]
  char v53; // [rsp+ACh] [rbp-54h]
  __int16 v54; // [rsp+ADh] [rbp-53h]
  char v55; // [rsp+AFh] [rbp-51h]
  char *v56; // [rsp+B0h] [rbp-50h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v58; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v60[64]; // [rsp+110h] [rbp+10h] BYREF

  memset(v60, 0, sizeof(v60));
  v4 = *(_DWORD *)(a2 + 20);
  v5 = 0LL;
  v44 = 0;
  v6 = 0;
  v42 = 0;
  v7 = 9;
  P = 0LL;
  if ( !(unsigned __int8)FlpValidateAndUpdateStatusIndication(a2, &P) )
    return;
  if ( v4 > 1073807398 )
  {
    if ( v4 == 1073872897 )
    {
      v7 = 1;
      goto LABEL_158;
    }
    if ( v4 != 1073872898 )
    {
      if ( v4 == 1073872899 )
      {
        if ( !*((_BYTE *)P + 1) || *(_BYTE *)P != 0x80 )
          goto LABEL_47;
        v35 = 2;
        if ( *((_BYTE *)Context + 984) != 14 )
          v35 = 16;
        if ( (v35 & *((_DWORD *)P + 1)) == 0 )
          goto LABEL_47;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &v58);
        while ( Context[12] )
          ;
        Context[37] |= 0x1000u;
        KeReleaseInStackQueuedSpinLock(&v58);
        v15 = (char *)P;
        v7 = 2;
        v6 = 20;
      }
      else
      {
        v10 = 3;
        if ( v4 != 1073872902 )
        {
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
                  &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
                  Context[234]);
              }
              v5 = (char *)P;
              if ( !(unsigned __int8)FlpValidateTaskOffloadCapabilityChange(P) )
                goto LABEL_47;
              v7 = 7;
              v6 = 180;
              break;
            case 1073873024:
              if ( !*(_BYTE *)(*((_QWORD *)Context + 4) + 760LL) )
                goto LABEL_32;
              if ( (int)FlpSerializedNdisRequest(Context, 0LL, 0LL) < 0 )
                goto LABEL_47;
              break;
            case 1073938513:
              FlpSerializedNdisRequest(Context, *(_QWORD *)(a2 + 48), 0LL);
              break;
            case 1073938515:
              if ( Context[178] != *((_DWORD *)P + 2) || Context[183] != *((_DWORD *)P + 7) )
              {
                v34 = FlpSerializedNdisRequest(Context, (__int64)P, 0LL);
                if ( v34 < 0 )
                {
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
                  {
                    WPP_SF_Dd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      69LL,
                      &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
                      Context[234],
                      v34);
                  }
                  goto LABEL_47;
                }
                P = 0LL;
              }
              goto LABEL_32;
            case 1073938517:
              v31 = *(_DWORD **)(a2 + 48);
              if ( v31[2] == 1 && v31[4] >= 0x9Cu )
              {
                v32 = (char *)v31 + (unsigned int)v31[3];
                v33 = FlpPreProcessWakePacketIndication(Context, v32, v60);
                if ( v33 )
                {
                  if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
                  {
                    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE *, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL)
                                                                                            + 176LL))(
                      *((_QWORD *)Context + 25),
                      1LL,
                      v33,
                      352LL,
                      v60,
                      64);
                    ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
                  }
                  FlpPostProcessWakePacketIndication(Context, v33, v32, v60);
                  goto LABEL_32;
                }
              }
              goto LABEL_47;
            default:
              goto LABEL_13;
          }
LABEL_158:
          v15 = v5;
          goto LABEL_33;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            67LL,
            &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
            Context[234]);
        }
        v20 = P;
        v21 = FlpValidateTaskOffloadCapabilityChange(P);
        LOBYTE(v44) = (v44 ^ (4 * v21)) & 4 ^ v44;
        if ( (v44 & 4) == 0 )
          goto LABEL_47;
        v15 = (char *)(Context + 266);
        v6 = 180;
        memset(Context + 266, 0, 0xB4uLL);
        v22 = v20[1];
        v23 = 180LL;
        if ( v22 <= 0xB4u )
          v23 = v22;
        memmove(Context + 266, P, v23);
        v25 = v20[1];
        if ( (unsigned __int16)v25 > 0xB4u )
          v25 = 180;
        *((_WORD *)Context + 533) = v25;
        if ( *((_BYTE *)P + 1) <= 3u )
          v10 = *((_BYTE *)P + 1);
        *((_BYTE *)Context + 1065) = v10;
        FlpModifyTaskOffloadCapabilities(Context, Context + 266, v24);
        v7 = 8;
      }
      v16 = v44;
LABEL_34:
      if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
      {
        if ( v7 != 9 )
          (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4)
                                                                                         + 304LL)
                                                                             + 8LL)
                                                                 + 152LL))(
            *((_QWORD *)Context + 25),
            v7,
            v15,
            v6);
        if ( v16 )
        {
          v45 = *((_QWORD *)Context + 25);
          v47 = 0;
          v48 = 0;
          v49 = 0;
          v50 = (char *)(Context + 244);
          v46 = v16;
          for ( i = FlpGetFirstClientInterface(Context, &Enumerator); ; i = FlpGetNextClientInterface(
                                                                              Context,
                                                                              &Enumerator) )
          {
            v27 = i;
            if ( !i )
              break;
            v45 = *(_QWORD *)(i + 72);
            if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
            {
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL) + 24LL))(&v45);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v27 + 32), 1u);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 24), 0xFFFFFFFF) == 1 )
            {
              v36 = *(volatile signed __int32 **)(v27 + 40);
              if ( _InterlockedExchangeAdd(v36 + 14, 0xFFFFFFFF) == 1 )
                FlpDestroyInterface((PVOID)v36);
              v37 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v27 + 32);
              if ( v37 )
                ExFreeCacheAwareRundownProtection(v37);
              ExFreePoolWithTag((PVOID)v27, 0);
            }
          }
        }
        if ( v42 )
        {
          v51 = *((_QWORD *)Context + 26);
          v53 = 0;
          v54 = 0;
          v55 = 0;
          v56 = (char *)(Context + 236);
          v52 = v42;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
          while ( Context[12] )
            ;
          RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(Context + 38), &Enumerator);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          while ( 1 )
          {
            NextClientInterface = FlpGetNextClientInterface(Context, &Enumerator);
            v18 = NextClientInterface;
            if ( !NextClientInterface )
              break;
            v51 = *(_QWORD *)(NextClientInterface + 80);
            if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(NextClientInterface + 32), 1u) )
            {
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL) + 48LL))(&v51);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v18 + 32), 1u);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 24), 0xFFFFFFFF) == 1 )
            {
              v38 = *(volatile signed __int32 **)(v18 + 40);
              if ( _InterlockedExchangeAdd(v38 + 14, 0xFFFFFFFF) == 1 )
                FlpDestroyInterface((PVOID)v38);
              v39 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v18 + 32);
              if ( v39 )
                ExFreeCacheAwareRundownProtection(v39);
              ExFreePoolWithTag((PVOID)v18, 0);
            }
          }
        }
        ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
      }
      goto LABEL_47;
    }
    v7 = 0;
    goto LABEL_158;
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
          &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
          Context[234]);
      }
      v30 = *(_QWORD *)(a2 + 48);
      if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) != *(_DWORD *)(v30 + 8) )
        goto LABEL_47;
      Context[236] = *(_DWORD *)(v30 + 12);
      Context[237] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
      goto LABEL_86;
    case 1073807364:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          56LL,
          &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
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
          &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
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
LABEL_103:
      WPP_SF_d(*((_QWORD *)v28 + 3), v29, &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids, Context[234]);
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
      goto LABEL_103;
    case 1073807379:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          63LL,
          &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
          Context[234]);
      }
      goto LABEL_32;
    case 1073807383:
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          60LL,
          &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
          Context[234]);
        v11 = WPP_GLOBAL_Control;
      }
      v12 = *(_QWORD *)(a2 + 48);
      if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)v11 + 41) >= 4u && (*((_DWORD *)v11 + 11) & 4) != 0 )
      {
        v41 = *(_QWORD *)(v12 + 24);
        v40 = *(_QWORD *)(v12 + 16);
        WPP_SF_DDxx(*((_QWORD *)v11 + 3), v8, v9, Context[234], *(_DWORD *)(v12 + 4));
      }
      v13 = *(_QWORD *)(v12 + 16);
      v14 = *((_QWORD *)Context + 120);
      if ( v13 != v14 && dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x10000) != 0 )
        Template_qxqqqbqqx(v13, v14, v9, Context[234], v13, v40, v41);
      LOBYTE(v42) = 4;
      *((_QWORD *)Context + 120) = *(_QWORD *)(v12 + 16);
      *((_QWORD *)Context + 121) = *(_QWORD *)(v12 + 24);
      goto LABEL_32;
    case 1073807384:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          64LL,
          &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
          Context[234]);
      }
LABEL_86:
      LOBYTE(v42) = 1;
LABEL_32:
      v15 = 0LL;
LABEL_33:
      v16 = 0;
      goto LABEL_34;
    case 1073807394:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          62LL,
          &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
          Context[234]);
      }
      LOBYTE(v42) = 8;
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
        &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
        Context[234],
        v4);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 59LL, &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids, Context[234]);
  }
  if ( Context[54] != 18 )
  {
    LOBYTE(v42) = 1;
    Context[236] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 4LL);
    v19 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
    Context[237] = v19;
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      Template_qqxq(v19, v8, v9, Context[234], Context[236], v19, Context[244]);
    goto LABEL_32;
  }
LABEL_47:
  if ( P )
    ExFreePoolWithTag(P, 0);
}
