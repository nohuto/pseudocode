/*
 * XREFs of ATL_DllMain @ 0x180076F80
 * Callers:
 *     DllMain @ 0x18010D3F0 (DllMain.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x180076A50 (TlgRegisterAggregateProviderEx.c)
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800771C8 (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x18007A3E4 (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     FlushLookUpTableBucket @ 0x1804881F0 (FlushLookUpTableBucket.c)
 *     UpdateInternalStatsOnFlush @ 0x18048884C (UpdateInternalStatsOnFlush.c)
 */

__int64 __fastcall ATL_DllMain(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2)
{
  GUID v3; // xmm0
  __int64 v4; // rdi
  __int64 *v5; // rcx
  __int64 v6; // rax
  _TP_TIMER *v7; // rcx
  struct ATL::_ATL_MODULE *v8; // rcx
  _TP_TIMER *v9; // rcx
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 v12; // xmm0_8
  unsigned int i; // esi
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h] BYREF
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v19[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h]
  GUID ProviderId; // [rsp+70h] [rbp-90h] BYREF
  __int128 v22; // [rsp+80h] [rbp-80h] BYREF
  char pData[32]; // [rsp+90h] [rbp-70h] BYREF
  __int128 *v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  __int64 v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  GUID *p_ProviderId; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  __int64 v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  int *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  int *v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]
  int *v36; // [rsp+110h] [rbp+10h]
  __int64 v37; // [rsp+118h] [rbp+18h]
  int *v38; // [rsp+120h] [rbp+20h]
  __int64 v39; // [rsp+128h] [rbp+28h]
  int *v40; // [rsp+130h] [rbp+30h]
  __int64 v41; // [rsp+138h] [rbp+38h]

  if ( (_DWORD)a2 == 1 )
  {
    _Module = 248;
    qword_1805F1A58 = (__int64)&ATL::GUID_ATLVer30;
    dword_1805F1A40 = 769;
    if ( (int)ATL::AtlModuleInit(a1, a2, (HINSTANCE)a1) >= 0 )
      dword_1805F1A80 = 1;
    v3 = (GUID)*((_OWORD *)off_1805EE118 - 1);
    qword_1805EE138 = 0LL;
    qword_1805EE140 = 0LL;
    ProviderId = v3;
    if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_1805EE110, &qword_1805EE130) )
      EtwEventSetInformation(qword_1805EE130, (EVENT_INFO_CLASS)2, off_1805EE118, *(unsigned __int16 *)off_1805EE118);
    TlgRegisterAggregateProviderEx();
    g_pfnResultLoggingCallback = (__int64)lambda_0421a643607be5b85092000cb9cef85d_::_lambda_invoker_cdecl_;
  }
  else if ( !(_DWORD)a2 )
  {
    EtwEventUnregister(qword_1805EE130);
    qword_1805EE130 = 0LL;
    dword_1805EE110 = 0;
    if ( (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64))qword_1805EE0F8 == RegisteredProviderEtwCallback )
    {
      v4 = 0LL;
      AcquireSRWLockExclusive(&stru_1805F21A0);
      v5 = &qword_1805F2198;
      if ( qword_1805F2198 )
      {
        while ( 1 )
        {
          v6 = *v5;
          if ( *(int **)(*v5 + 328) == &hProvider )
            break;
          v5 = (__int64 *)(v6 + 336);
          if ( !*(_QWORD *)(v6 + 336) )
            goto LABEL_15;
        }
        v4 = *v5;
        *v5 = *(_QWORD *)(v6 + 336);
        if ( *(_DWORD *)(v4 + 256) )
        {
          UpdateInternalStatsOnFlush(v4);
          if ( *(_QWORD *)(v4 + 272) )
          {
            if ( (unsigned int)dword_1805EE170 > 5
              && TlgKeywordOn((TraceLoggingHProvider)&dword_1805EE170, 0x400000000000uLL) )
            {
              v10 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 328) + 8LL) - 16LL);
              v24 = &v22;
              v26 = v4 + 280;
              *(_QWORD *)&ProviderId.Data1 = *(unsigned int *)(v4 + 288);
              p_ProviderId = &ProviderId;
              v14 = *(_DWORD *)(v4 + 292);
              v32 = &v14;
              v15 = *(_DWORD *)(v4 + 296);
              v34 = &v15;
              v16 = *(_DWORD *)(v4 + 300);
              v36 = &v16;
              v17 = *(_DWORD *)(v4 + 304);
              v38 = &v17;
              v18 = *(_DWORD *)(v4 + 308);
              v40 = &v18;
              v22 = v10;
              v25 = 16LL;
              v27 = 8LL;
              v29 = 8LL;
              v30 = v4 + 272;
              v31 = 8LL;
              v33 = 4LL;
              v35 = 4LL;
              v37 = 4LL;
              v39 = 4LL;
              v41 = 4LL;
              TlgWrite(
                (TraceLoggingHProvider)&dword_1805EE170,
                &unk_18056A1B6,
                0LL,
                0LL,
                0xBu,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
            memset_0(v19, 0, 0x28uLL);
            v11 = v19[1];
            *(_OWORD *)(v4 + 272) = v19[0];
            v12 = v20;
            *(_OWORD *)(v4 + 288) = v11;
            *(_QWORD *)(v4 + 304) = v12;
          }
          for ( i = 0; i < 0x20; ++i )
            FlushLookUpTableBucket(v4, i);
        }
        if ( !qword_1805F2198 )
        {
          EtwEventUnregister(qword_1805EE190);
          qword_1805EE190 = 0LL;
          dword_1805EE170 = 0;
        }
      }
LABEL_15:
      ReleaseSRWLockExclusive(&stru_1805F21A0);
      if ( v4 )
      {
        v7 = *(_TP_TIMER **)(v4 + 344);
        if ( v7 )
        {
          SetThreadpoolTimer(v7, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(v4 + 344), 1);
          CloseThreadpoolTimer(*(PTP_TIMER *)(v4 + 344));
          *(_QWORD *)(v4 + 344) = 0LL;
        }
      }
      EtwEventUnregister(RegHandle);
      RegHandle = 0LL;
      hProvider = 0;
      if ( v4 )
      {
        v9 = *(_TP_TIMER **)(v4 + 344);
        if ( v9 )
        {
          SetThreadpoolTimer(v9, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(v4 + 344), 1);
          CloseThreadpoolTimer(*(PTP_TIMER *)(v4 + 344));
          *(_QWORD *)(v4 + 344) = 0LL;
        }
        free((void *)v4);
      }
    }
    else
    {
      EtwEventUnregister(RegHandle);
      RegHandle = 0LL;
      hProvider = 0;
    }
    ATL::AtlModuleTerm(v8);
  }
  return 1LL;
}
