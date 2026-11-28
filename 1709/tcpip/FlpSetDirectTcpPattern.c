/*
 * XREFs of FlpSetDirectTcpPattern @ 0x1C01A4F84
 * Callers:
 *     FlSetInterface @ 0x1C000D2A0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C000B308 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C000F540 (FlpDereferenceWolProviderInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00A2460 (FlpFlushQueuedPmRemoveOids.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     FlpCreateTcpWolPattern @ 0x1C01A3CD8 (FlpCreateTcpWolPattern.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01A588C (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01A5984 (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     McTemplateK0qqqqqqqqqbqq @ 0x1C01A59B8 (McTemplateK0qqqqqqqqqbqq.c)
 */

__int64 __fastcall FlpSetDirectTcpPattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  char v6; // al
  __int64 v7; // r9
  unsigned int v8; // r15d
  int v9; // edi
  __int64 v10; // r9
  int active; // r12d
  int v12; // eax
  _DWORD *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  int v18; // edx
  int v19; // r8d
  int v21; // [rsp+20h] [rbp-60h]
  __int64 v22; // [rsp+20h] [rbp-60h]
  ULONG v23; // [rsp+C0h] [rbp+40h] BYREF
  PVOID P; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a3 + 40);
  P = 0LL;
  v23 = 0;
  v25 = 0LL;
  v6 = RoReferenceEx((volatile signed __int32 *)(a1 + 764));
  v8 = v7 + 2;
  if ( !v6 )
  {
    v9 = -1073741637;
    goto LABEL_50;
  }
  if ( a2 == -50265846 )
  {
    *(_DWORD *)(v3 + 208) = v7;
    if ( (*(_DWORD *)(a1 + 1012) & 0x1000) != 0
      && (*(_DWORD *)(a1 + 216) != (_DWORD)v7 || *(_DWORD *)(v3 + 64) != (_DWORD)v7) )
    {
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL, v7, &v25);
      if ( active < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v21 = active;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
          *(_DWORD *)(a1 + 936));
      }
      if ( (*(_DWORD *)(a1 + 148) & 0xC) != 0 )
      {
        v9 = -1073676271;
LABEL_42:
        if ( active < 0
          || (LOBYTE(v10) = 1,
              v17 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL, v10, &v25),
              v17 >= 0) )
        {
          LOWORD(v8) = 2;
        }
        else
        {
          LOWORD(v8) = 2;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            v21 = v17;
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
              *(_DWORD *)(a1 + 936));
          }
        }
        goto LABEL_49;
      }
      FlpFlushQueuedPmRemoveOids(a1);
      v12 = FlpCreateTcpWolPattern(a1, (__int16 *)v3, &v23, (ULONG **)&P);
      v13 = P;
      v9 = v12;
      if ( v12 < 0 )
      {
LABEL_40:
        if ( v13 )
          ExFreePoolWithTag(v13, 0);
        goto LABEL_42;
      }
      v14 = v23;
      *((_DWORD *)P + 2) = *(_DWORD *)(v3 + 200);
      v9 = FlpNdisRequestUnderReference(
             a1,
             0,
             1u,
             -50265846,
             (__int64)v13,
             v14 + 196 + (((unsigned __int64)(v14 + 31) >> 3) & 0xFFFFFFFC),
             0LL);
      if ( v9 >= 0 )
      {
        *(_DWORD *)(v3 + 208) = v13[37];
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 908));
        FlpUpdateWakeSlotStatisticWatermarks(a1);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          v21 = v9;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
            *(_DWORD *)(a1 + 936));
        }
        if ( v9 != -1071439869 )
          goto LABEL_40;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
      }
LABEL_39:
      v13 = P;
      goto LABEL_40;
    }
    v9 = -1073741637;
  }
  else
  {
    v15 = *(unsigned int *)(v3 + 208);
    if ( (_DWORD)v15 )
    {
      if ( (*(_DWORD *)(a1 + 148) & 0xC) != 4 )
      {
        active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 4LL, v7, &v25);
        if ( active < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          LODWORD(v22) = active;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
            *(_DWORD *)(a1 + 936),
            v22);
        }
        v9 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, v3 + 208, 4, 0LL);
        if ( v9 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          v21 = v9;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x11u,
            (__int64)&WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
            *(_DWORD *)(a1 + 936));
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 908));
        goto LABEL_39;
      }
      v16 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v15, v8);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 908));
      v9 = v16;
    }
    else
    {
      v9 = v7;
    }
  }
LABEL_49:
  FlpDereferenceWolProviderInterface(a1);
  v7 = 0LL;
LABEL_50:
  if ( *(_WORD *)v3 == (_WORD)v8 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x10000000) != 0 )
    {
      v18 = v7;
      LOBYTE(v18) = *(_DWORD *)(v3 + 64) != (_DWORD)v7;
      McTemplateK0qqqqqqqqqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v18,
        *(_DWORD *)(a1 + 732) & 1,
        *(_DWORD *)(a1 + 936),
        v21,
        *(_BYTE *)(a1 + 712) & 1,
        *(_BYTE *)(a1 + 732) & 1,
        v18,
        *(_DWORD *)(v3 + 200),
        *(_DWORD *)(a1 + 1004),
        v7,
        *(_DWORD *)(v3 + 4),
        v7,
        4,
        v9);
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x10000000) != 0 )
  {
    v19 = v7;
    LOBYTE(v19) = *(_DWORD *)(v3 + 64) != (_DWORD)v7;
    McTemplateK0qqqqqqqqqbqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (*(_DWORD *)(a1 + 732) >> 1) & 1,
      v19,
      *(_DWORD *)(a1 + 936),
      v21,
      *(_BYTE *)(a1 + 712) & 1,
      (*(_DWORD *)(a1 + 732) & 2) != 0,
      v19,
      *(_DWORD *)(v3 + 200),
      *(_DWORD *)(a1 + 1004),
      16,
      v7,
      v3 + 4,
      6,
      v9);
  }
  return (unsigned int)v9;
}
