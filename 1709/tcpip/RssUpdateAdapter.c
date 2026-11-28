/*
 * XREFs of RssUpdateAdapter @ 0x1C024131C
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C0241CE0 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssGetControlHandleFromBinding @ 0x1C00A24FC (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqq @ 0x1C015F454 (McTemplateK0qqq.c)
 *     WPP_SF_lDDd @ 0x1C01AF06C (WPP_SF_lDDd.c)
 *     RssCheckAllBindings @ 0x1C02177CC (RssCheckAllBindings.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0241690 (RssPrepareReceiveScaleParameters.c)
 *     RssInitializeIndirectionTable @ 0x1C0241B00 (RssInitializeIndirectionTable.c)
 *     RssCleanupStaticAdapter @ 0x1C0241C00 (RssCleanupStaticAdapter.c)
 */

void __fastcall RssUpdateAdapter(__int64 a1)
{
  int v1; // r12d
  KSPIN_LOCK *v2; // r14
  char v4; // di
  int v5; // r12d
  char v6; // si
  KIRQL v7; // r15
  __int64 v8; // r13
  __int64 v9; // rdx
  signed int Arg2; // esi
  __int64 v11; // rdx
  int v12; // eax
  int v13; // esi
  unsigned int v14; // eax
  int v15; // edx
  signed int v16; // edi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v17; // rcx
  char v18; // di
  unsigned int v19; // r9d
  unsigned int v20; // r9d
  unsigned int v21; // r9d
  unsigned int v22; // r9d
  unsigned int v23; // r9d
  signed int v24; // [rsp+38h] [rbp-D0h]
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  GUID Activity; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v28[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v29[3]; // [rsp+74h] [rbp-94h]
  __int128 v30; // [rsp+8Ch] [rbp-7Ch]
  __int64 v31; // [rsp+9Ch] [rbp-6Ch]

  v1 = *(_DWORD *)(a1 + 148);
  v2 = (KSPIN_LOCK *)(a1 + 16);
  v26 = 0LL;
  v4 = RssGloballyEnabled;
  v5 = v1 & 6;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  if ( ((*(_DWORD *)(a1 + 152) - 2) & 0xFFFFFFFD) != 0 )
    v18 = *(_DWORD *)(a1 + 132) != 0 ? v4 : 0;
  else
    v18 = (*(_BYTE *)(a1 + 148) & 0x10) != 0 ? v4 : 0;
  v8 = *(_QWORD *)(a1 + 96);
  if ( RssGetControlHandleFromBinding(v8, &v26, &v25) )
  {
    if ( v18 || (*(_DWORD *)(a1 + 148) & 2) != 0 )
    {
      *(_DWORD *)(a1 + 148) &= ~4u;
      if ( !*(_BYTE *)(a1 + 160) )
      {
        RssInitializeIndirectionTable(a1);
        *(_DWORD *)(a1 + 144) |= 4u;
      }
      while ( 1 )
      {
        LOBYTE(v9) = v18;
        RssPrepareReceiveScaleParameters(a1, v9, v28);
        KeReleaseSpinLock(v2, v7);
        Arg2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int, signed int))(RssControl + 16))(
                 v26,
                 *(unsigned int *)(a1 + 128),
                 7LL,
                 66052LL,
                 v28,
                 612,
                 v24);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
        {
          v24 = Arg2;
          WPP_SF_lDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v7 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel(v2);
        if ( Arg2 >= 0 )
          break;
        v12 = *(_DWORD *)(a1 + 148);
        if ( (v12 & 0x20) == 0 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
          {
            v19 = *(_DWORD *)(a1 + 124);
            *(_DWORD *)&Activity.Data4[4] = 0;
            *(_DWORD *)Activity.Data4 = v19;
            *(_QWORD *)&Activity.Data1 = &unk_1C01F2564;
            McTemplateK0qqq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_FAILURE,
              &Activity,
              v19,
              0xAu,
              Arg2);
          }
          v13 = *(_DWORD *)(a1 + 148);
          *(_DWORD *)(a1 + 148) = v13 & 0xFFFFFFFD;
          v6 = (v13 & 2) != 0;
          if ( ((*(_DWORD *)(a1 + 152) - 2) & 0xFFFFFFFD) == 0 )
          {
            LOBYTE(v11) = 1;
            RssCleanupStaticAdapter(a1, v11);
          }
          goto LABEL_24;
        }
        *(_WORD *)(a1 + 120) = 64;
        *(_DWORD *)(a1 + 148) = v12 & 0xFFFFFFDF;
        KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      }
      if ( v18 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x200000) != 0 )
        {
          v20 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&Activity.Data4[4] = 0;
          *(_DWORD *)Activity.Data4 = v20;
          *(_QWORD *)&Activity.Data1 = &unk_1C01F2564;
          McTemplateK0qqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &Activity,
            v20,
            1u,
            0x3EAu);
        }
        v14 = *(_DWORD *)(a1 + 148) | 2;
        LOBYTE(v15) = ~(unsigned __int8)(*(_DWORD *)(a1 + 148) >> 1);
      }
      else
      {
        v14 = *(_DWORD *)(a1 + 148) & 0xFFFFFFFD;
        v15 = *(_DWORD *)(a1 + 148) >> 1;
      }
      *(_DWORD *)(a1 + 144) = 0;
      *(_DWORD *)(a1 + 148) = v14;
      v6 = v15 & 1;
LABEL_24:
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    }
    if ( (*(_DWORD *)(a1 + 148) & 6) == 0 )
    {
      v28[2] = *(_DWORD *)(a1 + 140);
      HIDWORD(v29[0]) = 20;
      v28[0] = 1311104;
      v28[1] = 1;
      LOWORD(v29[0]) = 40;
      *(_OWORD *)&v29[1] = *(_OWORD *)RssToeplitzHashKey;
      v30 = *(_OWORD *)(RssToeplitzHashKey + 16);
      v31 = *(_QWORD *)(RssToeplitzHashKey + 32);
      KeReleaseSpinLock(v2, v7);
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int))(RssControl + 16))(
              v26,
              *(unsigned int *)(a1 + 128),
              7LL,
              66079LL,
              v28,
              60);
      v7 = KeAcquireSpinLockRaiseToDpc(v2);
      if ( v16 < 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x100000) != 0 )
        {
          v22 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&Activity.Data4[4] = 0;
          *(_DWORD *)Activity.Data4 = v22;
          *(_QWORD *)&Activity.Data1 = &unk_1C01F2564;
          McTemplateK0qqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_FAILURE,
            &Activity,
            v22,
            0xBu,
            v16);
        }
        *(_DWORD *)(a1 + 148) &= ~4u;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x200000) != 0 )
        {
          v21 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&Activity.Data4[4] = 0;
          *(_DWORD *)Activity.Data4 = v21;
          *(_QWORD *)&Activity.Data1 = &unk_1C01F2564;
          McTemplateK0qqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_CONFIGURATION_CHANGE,
            &Activity,
            v21,
            1u,
            0x3E9u);
        }
        *(_DWORD *)(a1 + 148) |= 4u;
      }
    }
    if ( v5
      && (*(_DWORD *)(a1 + 148) & 6) == 0
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (dword_1C01F6F34 & 0x200000) != 0 )
    {
      v23 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_DWORD *)Activity.Data4 = v23;
      *(_QWORD *)&Activity.Data1 = &unk_1C01F2564;
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_CONFIGURATION_CHANGE,
        &Activity,
        v23,
        1u,
        0x3E8u);
    }
    KeReleaseSpinLock(v2, v7);
    if ( (_DWORD)v25 )
      v17 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v8 + 24);
    else
      v17 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v8 + 40);
    ExReleaseRundownProtectionCacheAware(v17);
    if ( v6 )
      RssCheckAllBindings();
  }
  else
  {
    KeReleaseSpinLock(v2, v7);
  }
}
