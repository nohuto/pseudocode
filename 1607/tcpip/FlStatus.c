/*
 * XREFs of FlStatus @ 0x1C00AB4B0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     FlpValidateTaskOffloadCapabilityChange @ 0x1C009817C (FlpValidateTaskOffloadCapabilityChange.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C00ABFCC (FlpValidateAndUpdateStatusIndication.c)
 *     FlpGetFirstClientInterface @ 0x1C00AC0C8 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C00AC118 (FlpGetNextClientInterface.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C00AE410 (FlpModifyTaskOffloadCapabilities.c)
 *     FlpDestroyClientInterface @ 0x1C00AF43C (FlpDestroyClientInterface.c)
 *     FlpSerializedNdisRequest @ 0x1C00B2B00 (FlpSerializedNdisRequest.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     Template_qxqqqbq @ 0x1C015A304 (Template_qxqqqbq.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C018AD80 (FlpPostProcessWakePacketIndication.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C018AFE4 (FlpPreProcessWakePacketIndication.c)
 *     Template_qqx @ 0x1C018BF0C (Template_qqx.c)
 *     WPP_SF_DDxx @ 0x1C018C21C (WPP_SF_DDxx.c)
 */

void __fastcall FlStatus(unsigned int *Context, __int64 a2)
{
  int v4; // r14d
  unsigned int v5; // r13d
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // ecx
  char *v9; // r15
  char v10; // si
  TraceLoggingHProvider v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rcx
  TraceLoggingHProvider v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  char v17; // si
  _DWORD *v18; // rax
  char *v19; // rdi
  __int64 v20; // rsi
  int v21; // r8d
  char *v22; // rdi
  unsigned int v23; // r14d
  _WORD *v24; // rdi
  unsigned __int16 v25; // ax
  size_t v26; // r8
  __int16 v27; // ax
  char *v28; // rdi
  int v29; // ecx
  __int64 i; // rax
  __int64 v31; // rdi
  __int64 j; // rax
  __int64 v33; // rdi
  int v34; // [rsp+50h] [rbp-B0h]
  void *Src; // [rsp+68h] [rbp-98h] BYREF
  int v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h] BYREF
  int v38; // [rsp+80h] [rbp-80h]
  char v39; // [rsp+84h] [rbp-7Ch]
  __int16 v40; // [rsp+85h] [rbp-7Bh]
  char v41; // [rsp+87h] [rbp-79h]
  char *v42; // [rsp+88h] [rbp-78h]
  __int64 v43; // [rsp+90h] [rbp-70h] BYREF
  int v44; // [rsp+98h] [rbp-68h]
  char v45; // [rsp+9Ch] [rbp-64h]
  __int16 v46; // [rsp+9Dh] [rbp-63h]
  char v47; // [rsp+9Fh] [rbp-61h]
  char *v48; // [rsp+A0h] [rbp-60h]
  _BYTE v49[40]; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v51[64]; // [rsp+F0h] [rbp-10h] BYREF

  memset(v51, 0, sizeof(v51));
  v4 = *(_DWORD *)(a2 + 20);
  v36 = 0;
  v5 = 9;
  v34 = 0;
  Src = 0LL;
  if ( !(unsigned __int8)FlpValidateAndUpdateStatusIndication(a2, &Src) )
    return;
  if ( v4 <= 1073807398 )
  {
    switch ( v4 )
    {
      case 1073807398:
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            56LL,
            &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
            Context[234]);
        }
        v16 = *(_QWORD *)(a2 + 48);
        if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) != *(_DWORD *)(v16 + 8) )
          goto LABEL_155;
        Context[236] = *(_DWORD *)(v16 + 12);
        Context[237] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
        goto LABEL_32;
      case 1073807364:
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            54LL,
            &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
            Context[234]);
        }
        Context[37] |= 0x10u;
        v5 = 5;
        goto LABEL_21;
      case 1073807365:
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            55LL,
            &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
            Context[234]);
        }
        Context[37] &= ~0x10u;
        v5 = 6;
        goto LABEL_21;
      case 1073807371:
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
        {
          goto LABEL_155;
        }
        v15 = 63LL;
        goto LABEL_58;
    }
    if ( v4 != 1073807372 )
    {
      if ( v4 == 1073807379 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            61LL,
            &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
            Context[234]);
        }
        goto LABEL_21;
      }
      if ( v4 == 1073807383 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            58LL,
            &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
            Context[234]);
          v11 = WPP_GLOBAL_Control;
        }
        v12 = *(_QWORD *)(a2 + 48);
        if ( v11 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)v11 + 41) >= 4u
          && (*((_DWORD *)v11 + 11) & 4) != 0 )
        {
          WPP_SF_DDxx(
            *((_QWORD *)v11 + 3),
            v6,
            v7,
            Context[234],
            *(_DWORD *)(v12 + 4),
            *(_QWORD *)(v12 + 16),
            *(_QWORD *)(v12 + 24));
        }
        v13 = *(_QWORD *)(v12 + 16);
        if ( v13 != *((_QWORD *)Context + 120) && dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x10000) != 0 )
          Template_qxqqqbq(
            v13,
            (unsigned int)&IP_INTERFACE_SPPED_CHANGE,
            v7,
            Context[234],
            v13,
            0,
            0,
            0,
            0LL,
            Context[252]);
        v10 = 4;
        *((_QWORD *)Context + 120) = *(_QWORD *)(v12 + 16);
        *((_QWORD *)Context + 121) = *(_QWORD *)(v12 + 24);
        goto LABEL_27;
      }
      if ( v4 != 1073807384 )
      {
        if ( v4 != 1073807394 )
        {
          if ( v4 == 1073807395 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                57LL,
                &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
                Context[234]);
            }
            if ( Context[54] == 18 )
              goto LABEL_155;
            LOBYTE(v34) = 1;
            Context[236] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 4LL);
            v8 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
            Context[237] = v8;
            if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
              Template_qqx(v8, v6, v7, Context[234], Context[236], v8);
            goto LABEL_21;
          }
          goto LABEL_84;
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            60LL,
            &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
            Context[234]);
        }
        v10 = 8;
        goto LABEL_27;
      }
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          62LL,
          &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
          Context[234]);
      }
LABEL_32:
      v10 = 1;
LABEL_27:
      LOBYTE(v34) = v10;
LABEL_21:
      v9 = 0LL;
LABEL_134:
      v23 = 0;
LABEL_135:
      if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
      {
        if ( v5 != 9 )
          (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4)
                                                                                         + 304LL)
                                                                             + 8LL)
                                                                 + 152LL))(
            *((_QWORD *)Context + 25),
            v5,
            v9,
            v23);
        if ( v36 )
        {
          v37 = *((_QWORD *)Context + 25);
          v39 = 0;
          v40 = 0;
          v41 = 0;
          v42 = (char *)(Context + 244);
          v38 = v36;
          for ( i = FlpGetFirstClientInterface(Context, v49); ; i = FlpGetNextClientInterface(Context, v49) )
          {
            v31 = i;
            if ( !i )
              break;
            v37 = *(_QWORD *)(i + 72);
            if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
            {
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL) + 24LL))(&v37);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v31 + 32), 1u);
            }
            if ( !_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) )
              FlpDestroyClientInterface(v31);
          }
        }
        if ( v34 )
        {
          v43 = *((_QWORD *)Context + 26);
          v45 = 0;
          v46 = 0;
          v47 = 0;
          v48 = (char *)(Context + 236);
          v44 = v34;
          for ( j = FlpGetFirstClientInterface(Context, v49); ; j = FlpGetNextClientInterface(Context, v49) )
          {
            v33 = j;
            if ( !j )
              break;
            v43 = *(_QWORD *)(j + 80);
            if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(j + 32), 1u) )
            {
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL) + 8LL) + 48LL))(&v43);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v33 + 32), 1u);
            }
            if ( !_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) )
              FlpDestroyClientInterface(v33);
          }
        }
        ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
      }
      goto LABEL_155;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v15 = 64LL;
LABEL_58:
      WPP_SF_d(*((_QWORD *)v14 + 3), v15, &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids, Context[234]);
    }
LABEL_155:
    if ( Src )
      ExFreePoolWithTag(Src, 0);
    return;
  }
  switch ( v4 )
  {
    case 1073872897:
      v5 = 1;
      goto LABEL_133;
    case 1073872898:
      v5 = 0;
      goto LABEL_133;
    case 1073872899:
      v28 = (char *)Src;
      if ( !*((_BYTE *)Src + 1) || *(_BYTE *)Src != 0x80 )
        goto LABEL_155;
      v29 = 16;
      if ( *((_BYTE *)Context + 984) == 14 )
        v29 = 2;
      if ( (v29 & *((_DWORD *)Src + 1)) == 0 )
        goto LABEL_155;
      RtlAcquireWriteLock((__int64)(Context + 10), &LockHandle);
      Context[37] |= 0x1000u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v5 = 2;
      v23 = 20;
      v9 = v28;
      goto LABEL_135;
  }
  v17 = 3;
  switch ( v4 )
  {
    case 1073872902:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          65LL,
          &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
          Context[234]);
      }
      v24 = Src;
      LOBYTE(v36) = (4 * FlpValidateTaskOffloadCapabilityChange(Src)) & 4;
      if ( !(_BYTE)v36 )
        goto LABEL_155;
      v9 = (char *)(Context + 266);
      v23 = 180;
      memset(Context + 266, 0, 0xB4uLL);
      v25 = v24[1];
      v26 = 180LL;
      if ( v25 <= 0xB4u )
        v26 = v25;
      memmove(Context + 266, Src, v26);
      v27 = v24[1];
      if ( (unsigned __int16)v27 > 0xB4u )
        v27 = 180;
      *((_WORD *)Context + 533) = v27;
      if ( *((_BYTE *)Src + 1) <= 3u )
        v17 = *((_BYTE *)Src + 1);
      *((_BYTE *)Context + 1065) = v17;
      FlpModifyTaskOffloadCapabilities(Context, Context + 266);
      v5 = 8;
      goto LABEL_135;
    case 1073872903:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          66LL,
          &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
          Context[234]);
      }
      v22 = (char *)Src;
      if ( !FlpValidateTaskOffloadCapabilityChange(Src) )
        goto LABEL_155;
      v5 = 7;
      v9 = v22;
      v23 = 180;
      goto LABEL_135;
    case 1073873024:
      if ( !FlpIsServerSku || !*(_BYTE *)(*((_QWORD *)Context + 4) + 760LL) )
        goto LABEL_21;
      if ( (int)FlpSerializedNdisRequest(Context, 0LL, 0LL) < 0 )
        goto LABEL_155;
LABEL_133:
      v9 = 0LL;
      goto LABEL_134;
    case 1073938513:
      FlpSerializedNdisRequest(Context, *(_QWORD *)(a2 + 48), 0LL);
      goto LABEL_133;
    case 1073938515:
      if ( Context[178] != *((_DWORD *)Src + 2) || Context[183] != *((_DWORD *)Src + 7) )
      {
        v21 = FlpSerializedNdisRequest(Context, (__int64)Src, 0LL);
        if ( v21 < 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              67LL,
              &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
              Context[234],
              v21);
          }
          goto LABEL_155;
        }
        Src = 0LL;
      }
      goto LABEL_21;
    case 1073938517:
      v18 = *(_DWORD **)(a2 + 48);
      if ( v18[2] == 1 && v18[4] >= 0x9Cu )
      {
        v19 = (char *)v18 + (unsigned int)v18[3];
        v20 = FlpPreProcessWakePacketIndication(Context, v19, v51);
        if ( v20 )
        {
          if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE *, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 304LL)
                                                                                                + 8LL)
                                                                                    + 176LL))(
              *((_QWORD *)Context + 25),
              1LL,
              v20,
              352LL,
              v51,
              64);
            ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
          }
          FlpPostProcessWakePacketIndication(Context, v20, v19, v51);
          goto LABEL_21;
        }
      }
      goto LABEL_155;
  }
LABEL_84:
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      68LL,
      &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
      Context[234],
      v4);
  }
}
