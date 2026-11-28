/*
 * XREFs of RssUpdateAdapter @ 0x1C022D180
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C022D0E0 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssGetControlHandleFromBinding @ 0x1C00837A0 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_qqq @ 0x1C01552CC (Template_qqq.c)
 *     WPP_SF_lDDd @ 0x1C019D9F8 (WPP_SF_lDDd.c)
 *     RssCheckAllBindings @ 0x1C02057F8 (RssCheckAllBindings.c)
 *     RssCleanupStaticAdapter @ 0x1C022D008 (RssCleanupStaticAdapter.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C022D500 (RssPrepareReceiveScaleParameters.c)
 *     RssInitializeIndirectionTable @ 0x1C022D988 (RssInitializeIndirectionTable.c)
 */

void __fastcall RssUpdateAdapter(__int64 a1)
{
  int v1; // r12d
  KSPIN_LOCK *v2; // r14
  char v4; // di
  int v5; // r12d
  bool v6; // si
  KIRQL v7; // r15
  __int64 v8; // r13
  __int64 v9; // rdx
  int v10; // esi
  int v11; // eax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v12; // rcx
  int v13; // eax
  int v14; // esi
  int v15; // edi
  char v16; // di
  int v17; // r9d
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  int v21; // r9d
  int v22; // [rsp+38h] [rbp-D0h]
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  GUID v25; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v26[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v27[3]; // [rsp+74h] [rbp-94h]
  __int128 v28; // [rsp+8Ch] [rbp-7Ch]
  __int64 v29; // [rsp+9Ch] [rbp-6Ch]

  v1 = *(_DWORD *)(a1 + 148);
  v2 = (KSPIN_LOCK *)(a1 + 16);
  v24 = 0LL;
  v4 = RssGloballyEnabled;
  v5 = v1 & 6;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  if ( ((*(_DWORD *)(a1 + 152) - 2) & 0xFFFFFFFD) != 0 )
    v16 = *(_DWORD *)(a1 + 132) != 0 ? v4 : 0;
  else
    v16 = (*(_BYTE *)(a1 + 148) & 0x10) != 0 ? v4 : 0;
  v8 = *(_QWORD *)(a1 + 96);
  if ( RssGetControlHandleFromBinding(v8, &v24, &v23) )
  {
    if ( v16 || (*(_DWORD *)(a1 + 148) & 2) != 0 )
    {
      *(_DWORD *)(a1 + 148) &= ~4u;
      if ( !*(_BYTE *)(a1 + 160) )
      {
        RssInitializeIndirectionTable(a1);
        *(_DWORD *)(a1 + 144) |= 4u;
      }
      while ( 1 )
      {
        LOBYTE(v9) = v16;
        RssPrepareReceiveScaleParameters(a1, v9, v26);
        KeReleaseSpinLock(v2, v7);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int, int))(RssControl + 16))(
                v24,
                *(unsigned int *)(a1 + 128),
                7LL,
                66052LL,
                v26,
                612,
                v22);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
        {
          v22 = v10;
          WPP_SF_lDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v7 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel(v2);
        if ( v10 >= 0 )
        {
          if ( v16 )
          {
            if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200000) != 0 )
            {
              v18 = *(_DWORD *)(a1 + 124);
              *(_DWORD *)&v25.Data4[4] = 0;
              *(_QWORD *)&v25.Data1 = &unk_1C01E0664;
              *(_DWORD *)v25.Data4 = v18;
              Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_CONFIGURATION_CHANGE, &v25, v18, 1, 234);
            }
            v11 = *(_DWORD *)(a1 + 148);
            *(_DWORD *)(a1 + 148) = v11 | 2;
            v6 = (v11 & 2) == 0;
          }
          else
          {
            v6 = (*(_DWORD *)(a1 + 148) & 2) != 0;
            *(_DWORD *)(a1 + 148) &= ~2u;
          }
          *(_DWORD *)(a1 + 144) = 0;
          goto LABEL_17;
        }
        v13 = *(_DWORD *)(a1 + 148);
        if ( (v13 & 0x20) == 0 )
          break;
        *(_WORD *)(a1 + 120) = 64;
        *(_DWORD *)(a1 + 148) = v13 & 0xFFFFFFDF;
        KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      }
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
      {
        v17 = *(_DWORD *)(a1 + 124);
        *(_DWORD *)&v25.Data4[4] = 0;
        *(_QWORD *)&v25.Data1 = &unk_1C01E0664;
        *(_DWORD *)v25.Data4 = v17;
        Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v25, v17, 10, v10);
      }
      v14 = *(_DWORD *)(a1 + 148);
      *(_DWORD *)(a1 + 148) = v14 & 0xFFFFFFFD;
      v6 = (v14 & 2) != 0;
      if ( ((*(_DWORD *)(a1 + 152) - 2) & 0xFFFFFFFD) == 0 )
        RssCleanupStaticAdapter(a1, 1);
LABEL_17:
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    }
    if ( (*(_DWORD *)(a1 + 148) & 6) == 0 )
    {
      v26[2] = *(_DWORD *)(a1 + 140);
      HIDWORD(v27[0]) = 20;
      v26[0] = 1311104;
      v26[1] = 1;
      LOWORD(v27[0]) = 40;
      *(_OWORD *)&v27[1] = *(_OWORD *)RssToeplitzHashKey;
      v28 = *(_OWORD *)(RssToeplitzHashKey + 16);
      v29 = *(_QWORD *)(RssToeplitzHashKey + 32);
      KeReleaseSpinLock(v2, v7);
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int))(RssControl + 16))(
              v24,
              *(unsigned int *)(a1 + 128),
              7LL,
              66079LL,
              v26,
              60);
      v7 = KeAcquireSpinLockRaiseToDpc(v2);
      if ( v15 < 0 )
      {
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x100000) != 0 )
        {
          v20 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&v25.Data4[4] = 0;
          *(_QWORD *)&v25.Data1 = &unk_1C01E0664;
          *(_DWORD *)v25.Data4 = v20;
          Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v25, v20, 11, v15);
        }
        *(_DWORD *)(a1 + 148) &= ~4u;
      }
      else
      {
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200000) != 0 )
        {
          v19 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&v25.Data4[4] = 0;
          *(_QWORD *)&v25.Data1 = &unk_1C01E0664;
          *(_DWORD *)v25.Data4 = v19;
          Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_CONFIGURATION_CHANGE, &v25, v19, 1, 233);
        }
        *(_DWORD *)(a1 + 148) |= 4u;
      }
    }
    if ( v5 && (*(_DWORD *)(a1 + 148) & 6) == 0 && dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200000) != 0 )
    {
      v21 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)&v25.Data4[4] = 0;
      *(_QWORD *)&v25.Data1 = &unk_1C01E0664;
      *(_DWORD *)v25.Data4 = v21;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_CONFIGURATION_CHANGE, &v25, v21, 1, 232);
    }
    KeReleaseSpinLock(v2, v7);
    if ( (_DWORD)v23 )
      v12 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v8 + 24);
    else
      v12 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v8 + 40);
    ExReleaseRundownProtectionCacheAware(v12);
    if ( v6 )
      RssCheckAllBindings();
  }
  else
  {
    KeReleaseSpinLock(v2, v7);
  }
}
