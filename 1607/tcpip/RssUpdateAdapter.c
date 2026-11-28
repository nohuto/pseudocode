/*
 * XREFs of RssUpdateAdapter @ 0x1C02185C0
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C0218520 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssGetControlHandleFromBinding @ 0x1C00A3464 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_qqq @ 0x1C0154474 (Template_qqq.c)
 *     WPP_SF_lDDd @ 0x1C0194BEC (WPP_SF_lDDd.c)
 *     RssCheckAllBindings @ 0x1C01F0410 (RssCheckAllBindings.c)
 *     RssCleanupStaticAdapter @ 0x1C0218000 (RssCleanupStaticAdapter.c)
 *     RssInitializeIndirectionTable @ 0x1C0218414 (RssInitializeIndirectionTable.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0218B18 (RssPrepareReceiveScaleParameters.c)
 */

void __fastcall RssUpdateAdapter(__int64 a1)
{
  KSPIN_LOCK *v1; // r14
  char v3; // di
  bool v4; // r12
  bool v5; // si
  KIRQL v6; // r15
  char v7; // di
  __int64 v8; // r13
  __int64 v9; // rdx
  int v10; // esi
  int v11; // eax
  int v12; // r9d
  int v13; // esi
  int v14; // r9d
  int v15; // edi
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v19; // rcx
  int v20; // [rsp+38h] [rbp-D0h]
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  GUID v23; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v24[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v25[3]; // [rsp+74h] [rbp-94h]
  __int128 v26; // [rsp+8Ch] [rbp-7Ch]
  __int64 v27; // [rsp+9Ch] [rbp-6Ch]

  v22 = 0LL;
  v1 = (KSPIN_LOCK *)(a1 + 16);
  v3 = RssGloballyEnabled;
  v4 = (*(_BYTE *)(a1 + 148) & 6) != 0;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  if ( ((*(_DWORD *)(a1 + 152) - 2) & 0xFFFFFFFD) != 0 )
    v7 = *(_DWORD *)(a1 + 132) != 0 ? v3 : 0;
  else
    v7 = (*(_BYTE *)(a1 + 148) & 0x10) != 0 ? v3 : 0;
  v8 = *(_QWORD *)(a1 + 96);
  if ( RssGetControlHandleFromBinding(v8, &v22, &v21) )
  {
    if ( v7 || (*(_DWORD *)(a1 + 148) & 2) != 0 )
    {
      *(_DWORD *)(a1 + 148) &= ~4u;
      if ( !*(_BYTE *)(a1 + 160) )
      {
        RssInitializeIndirectionTable(a1);
        *(_DWORD *)(a1 + 144) |= 4u;
      }
      while ( 1 )
      {
        LOBYTE(v9) = v7;
        RssPrepareReceiveScaleParameters(a1, v9, v24);
        KeReleaseSpinLock(v1, v6);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int, int))(RssControl + 16))(
                v22,
                *(unsigned int *)(a1 + 128),
                7LL,
                66052LL,
                v24,
                612,
                v20);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
        {
          v20 = v10;
          WPP_SF_lDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v6 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel(v1);
        if ( v10 >= 0 )
          break;
        v11 = *(_DWORD *)(a1 + 148);
        if ( (v11 & 0x20) == 0 )
        {
          if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x100000) != 0 )
          {
            v12 = *(_DWORD *)(a1 + 124);
            *(_DWORD *)&v23.Data4[4] = 0;
            *(_QWORD *)&v23.Data1 = &unk_1C01CB4E4;
            *(_DWORD *)v23.Data4 = v12;
            Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v23, v12, 10, v10);
          }
          v13 = *(_DWORD *)(a1 + 148);
          *(_DWORD *)(a1 + 148) = v13 & 0xFFFFFFFD;
          v5 = (v13 & 2) != 0;
          if ( ((*(_DWORD *)(a1 + 152) - 2) & 0xFFFFFFFD) == 0 )
            RssCleanupStaticAdapter(a1, 1);
          goto LABEL_29;
        }
        *(_WORD *)(a1 + 120) = 64;
        *(_DWORD *)(a1 + 148) = v11 & 0xFFFFFFDF;
        KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      }
      if ( v7 )
      {
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x200000) != 0 )
        {
          v14 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&v23.Data4[4] = 0;
          *(_QWORD *)&v23.Data1 = &unk_1C01CB4E4;
          *(_DWORD *)v23.Data4 = v14;
          Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_CONFIGURATION_CHANGE, &v23, v14, 1, 234);
        }
        v5 = (*(_DWORD *)(a1 + 148) & 2) == 0;
        *(_DWORD *)(a1 + 148) |= 2u;
      }
      else
      {
        v5 = (*(_DWORD *)(a1 + 148) & 2) != 0;
        *(_DWORD *)(a1 + 148) &= ~2u;
      }
      *(_DWORD *)(a1 + 144) = 0;
LABEL_29:
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    }
    if ( (*(_DWORD *)(a1 + 148) & 6) == 0 )
    {
      v24[2] = *(_DWORD *)(a1 + 140);
      HIDWORD(v25[0]) = 20;
      v24[0] = 1311104;
      v24[1] = 1;
      LOWORD(v25[0]) = 40;
      *(_OWORD *)&v25[1] = *(_OWORD *)RssToeplitzHashKey;
      v26 = *(_OWORD *)(RssToeplitzHashKey + 16);
      v27 = *(_QWORD *)(RssToeplitzHashKey + 32);
      KeReleaseSpinLock(v1, v6);
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int))(RssControl + 16))(
              v22,
              *(unsigned int *)(a1 + 128),
              7LL,
              66079LL,
              v24,
              60);
      v6 = KeAcquireSpinLockRaiseToDpc(v1);
      if ( v15 < 0 )
      {
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x100000) != 0 )
        {
          v17 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&v23.Data4[4] = 0;
          *(_QWORD *)&v23.Data1 = &unk_1C01CB4E4;
          *(_DWORD *)v23.Data4 = v17;
          Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v23, v17, 11, v15);
        }
        *(_DWORD *)(a1 + 148) &= ~4u;
      }
      else
      {
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x200000) != 0 )
        {
          v16 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&v23.Data4[4] = 0;
          *(_QWORD *)&v23.Data1 = &unk_1C01CB4E4;
          *(_DWORD *)v23.Data4 = v16;
          Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_CONFIGURATION_CHANGE, &v23, v16, 1, 233);
        }
        *(_DWORD *)(a1 + 148) |= 4u;
      }
    }
    if ( v4 && (*(_DWORD *)(a1 + 148) & 6) == 0 && dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x200000) != 0 )
    {
      v18 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)&v23.Data4[4] = 0;
      *(_QWORD *)&v23.Data1 = &unk_1C01CB4E4;
      *(_DWORD *)v23.Data4 = v18;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_CONFIGURATION_CHANGE, &v23, v18, 1, 232);
    }
    KeReleaseSpinLock(v1, v6);
    if ( (_DWORD)v21 )
      v19 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v8 + 24);
    else
      v19 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v8 + 40);
    ExReleaseRundownProtectionCacheAware(v19);
    if ( v5 )
      RssCheckAllBindings();
  }
  else
  {
    KeReleaseSpinLock(v1, v6);
  }
}
