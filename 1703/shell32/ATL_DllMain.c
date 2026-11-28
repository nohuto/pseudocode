/*
 * XREFs of ATL_DllMain @ 0x1800A713C
 * Callers:
 *     DllMain @ 0x180110218 (DllMain.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     TlgRegisterAggregateProviderEx @ 0x1800A3AF0 (TlgRegisterAggregateProviderEx.c)
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800A7380 (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x1800AB608 (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1804856F4 (CancelTimerCallbacksAndDeleteTimer.c)
 *     FlushLookUpTableBucket @ 0x180485AA0 (FlushLookUpTableBucket.c)
 *     UpdateInternalStatsOnFlush @ 0x1804860F4 (UpdateInternalStatsOnFlush.c)
 */

__int64 __fastcall ATL_DllMain(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2)
{
  int v2; // eax
  int v3; // ecx
  GUID v4; // xmm0
  __int64 v6; // rdi
  __int64 *v7; // rcx
  __int64 v8; // rax
  _TP_TIMER *v9; // rcx
  struct ATL::_ATL_MODULE *v10; // rcx
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // xmm0_8
  unsigned int i; // esi
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+3Ch] [rbp-C4h] BYREF
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v20[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h]
  GUID ProviderId; // [rsp+70h] [rbp-90h] BYREF
  __int128 v23; // [rsp+80h] [rbp-80h] BYREF
  char pData[32]; // [rsp+90h] [rbp-70h] BYREF
  __int128 *v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  __int64 v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  GUID *p_ProviderId; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  __int64 v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  int *v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]
  int *v35; // [rsp+100h] [rbp+0h]
  __int64 v36; // [rsp+108h] [rbp+8h]
  int *v37; // [rsp+110h] [rbp+10h]
  __int64 v38; // [rsp+118h] [rbp+18h]
  int *v39; // [rsp+120h] [rbp+20h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  int *v41; // [rsp+130h] [rbp+30h]
  __int64 v42; // [rsp+138h] [rbp+38h]

  if ( (_DWORD)a2 == 1 )
  {
    _Module = 248;
    qword_1805EE908 = (__int64)&ATL::GUID_ATLVer30;
    dword_1805EE8F0 = 769;
    v2 = ATL::AtlModuleInit(a1, a2, (HINSTANCE)a1);
    v3 = dword_1805EE930;
    if ( v2 >= 0 )
      v3 = 1;
    dword_1805EE930 = v3;
    v4 = (GUID)*((_OWORD *)off_1805EB1D8 - 1);
    qword_1805EB1F8 = 0LL;
    qword_1805EB200 = 0LL;
    ProviderId = v4;
    if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_1805EB1D0, &RegHandle) )
      EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, off_1805EB1D8, *(unsigned __int16 *)off_1805EB1D8);
    TlgRegisterAggregateProviderEx();
    g_pfnResultLoggingCallback = (__int64)lambda_0421a643607be5b85092000cb9cef85d_::_lambda_invoker_cdecl_;
  }
  else if ( !(_DWORD)a2 )
  {
    EtwEventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1805EB1D0 = 0;
    if ( (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64))qword_1805EB1B8 == RegisteredProviderEtwCallback )
    {
      v6 = 0LL;
      AcquireSRWLockExclusive(&stru_1805EF340);
      v7 = &qword_1805EF348;
      if ( qword_1805EF348 )
      {
        while ( 1 )
        {
          v8 = *v7;
          if ( *(int **)(*v7 + 328) == &dword_1805EB190 )
            break;
          v7 = (__int64 *)(v8 + 336);
          if ( !*(_QWORD *)(v8 + 336) )
            goto LABEL_15;
        }
        v6 = *v7;
        *v7 = *(_QWORD *)(v8 + 336);
        if ( *(_DWORD *)(v6 + 256) )
        {
          UpdateInternalStatsOnFlush(v6);
          if ( *(_QWORD *)(v6 + 272) )
          {
            if ( (unsigned int)dword_1805EB230 > 5
              && TlgKeywordOn((TraceLoggingHProvider)&dword_1805EB230, 0x400000000000uLL) )
            {
              v11 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 328) + 8LL) - 16LL);
              v25 = &v23;
              v27 = v6 + 280;
              *(_QWORD *)&ProviderId.Data1 = *(unsigned int *)(v6 + 288);
              p_ProviderId = &ProviderId;
              v15 = *(_DWORD *)(v6 + 292);
              v33 = &v15;
              v16 = *(_DWORD *)(v6 + 296);
              v35 = &v16;
              v17 = *(_DWORD *)(v6 + 300);
              v37 = &v17;
              v18 = *(_DWORD *)(v6 + 304);
              v39 = &v18;
              v19 = *(_DWORD *)(v6 + 308);
              v41 = &v19;
              v23 = v11;
              v26 = 16LL;
              v28 = 8LL;
              v30 = 8LL;
              v31 = v6 + 272;
              v32 = 8LL;
              v34 = 4LL;
              v36 = 4LL;
              v38 = 4LL;
              v40 = 4LL;
              v42 = 4LL;
              TlgWrite(
                (TraceLoggingHProvider)&dword_1805EB230,
                &unk_180569C76,
                0LL,
                0LL,
                0xBu,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
            memset_0(v20, 0, 0x28uLL);
            v12 = v20[1];
            *(_OWORD *)(v6 + 272) = v20[0];
            v13 = v21;
            *(_OWORD *)(v6 + 288) = v12;
            *(_QWORD *)(v6 + 304) = v13;
          }
          for ( i = 0; i < 0x20; ++i )
            FlushLookUpTableBucket(v6, i);
        }
        if ( !qword_1805EF348 )
        {
          EtwEventUnregister(qword_1805EB250);
          qword_1805EB250 = 0LL;
          dword_1805EB230 = 0;
        }
      }
LABEL_15:
      ReleaseSRWLockExclusive(&stru_1805EF340);
      if ( v6 )
      {
        v9 = *(_TP_TIMER **)(v6 + 344);
        if ( v9 )
        {
          SetThreadpoolTimer(v9, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(v6 + 344), 1);
          CloseThreadpoolTimer(*(PTP_TIMER *)(v6 + 344));
          *(_QWORD *)(v6 + 344) = 0LL;
        }
      }
      EtwEventUnregister(qword_1805EB1B0);
      qword_1805EB1B0 = 0LL;
      dword_1805EB190 = 0;
      if ( v6 )
      {
        if ( *(_QWORD *)(v6 + 344) )
          CancelTimerCallbacksAndDeleteTimer(v6);
        free((void *)v6);
      }
    }
    else
    {
      EtwEventUnregister(qword_1805EB1B0);
      qword_1805EB1B0 = 0LL;
      dword_1805EB190 = 0;
    }
    ATL::AtlModuleTerm(v10);
  }
  return 1LL;
}
