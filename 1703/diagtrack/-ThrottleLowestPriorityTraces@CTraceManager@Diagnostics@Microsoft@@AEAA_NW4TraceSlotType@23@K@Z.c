/*
 * XREFs of ?ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z @ 0x1801440B8
 * Callers:
 *     ?OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z @ 0x180143774 (-OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000F6DC (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x1801435A4 (-GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x1801435F8 (-GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180147694 (-ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CTraceManager::ThrottleLowestPriorityTraces(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  unsigned __int64 TotalBufferBudgetCap; // rax
  __int64 TotalBufferBudgetInUse; // rbx
  unsigned int v9; // esi
  char v10; // bl
  const GUID *v11; // r9
  const GUID *v12; // r8
  const GUID *v13; // r9
  const GUID *v14; // r8
  int v15; // eax
  unsigned int v17; // [rsp+38h] [rbp-79h] BYREF
  __int16 v18; // [rsp+3Ch] [rbp-75h]
  char v19; // [rsp+3Eh] [rbp-73h]
  unsigned int v20; // [rsp+40h] [rbp-71h] BYREF
  const GUID *v21; // [rsp+48h] [rbp-69h] BYREF
  _Mtx_t v22; // [rsp+50h] [rbp-61h] BYREF
  char v23; // [rsp+58h] [rbp-59h]
  __int64 v24; // [rsp+60h] [rbp-51h]
  _BYTE pData[32]; // [rsp+68h] [rbp-49h] BYREF
  unsigned int *v26; // [rsp+88h] [rbp-29h]
  int v27; // [rsp+90h] [rbp-21h]
  int v28; // [rsp+94h] [rbp-1Dh]
  unsigned int *v29; // [rsp+98h] [rbp-19h]
  int v30; // [rsp+A0h] [rbp-11h]
  int v31; // [rsp+A4h] [rbp-Dh]
  __int64 v32; // [rsp+A8h] [rbp-9h]
  int v33; // [rsp+B0h] [rbp-1h]
  int v34; // [rsp+B4h] [rbp+3h]
  const GUID **v35; // [rsp+B8h] [rbp+7h]
  int v36; // [rsp+C0h] [rbp+Fh]
  int v37; // [rsp+C4h] [rbp+13h]
  unsigned int v38; // [rsp+128h] [rbp+77h] BYREF

  v38 = a3;
  v24 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v22,
    (struct _Mtx_internal_imp_t *)(a1 + 176));
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v17 = a2;
    v26 = &v17;
    v27 = 4;
    v28 = 0;
    v29 = &v38;
    v30 = 4;
    v31 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0A41, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  TotalBufferBudgetCap = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetCap((Microsoft::Diagnostics::CTraceManager *)a1);
  if ( v38 <= TotalBufferBudgetCap )
  {
    v18 = 0;
    v19 = 0;
    TotalBufferBudgetInUse = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetInUse((Microsoft::Diagnostics::CTraceManager *)a1);
    v21 = (const GUID *)(Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetCap((Microsoft::Diagnostics::CTraceManager *)a1)
                       - TotalBufferBudgetInUse);
    v9 = 2;
    v10 = 1;
    while ( a2 != v9 )
    {
      if ( !Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v9 + 8))
        || Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v9 + 8)) )
      {
        goto LABEL_29;
      }
      *((_BYTE *)&v18 + v9) = 1;
      v11 = (const GUID *)((char *)v21 + *(_QWORD *)(a1 + 8LL * v9 + 264));
      v21 = v11;
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        v17 = a2;
        v26 = &v17;
        v27 = 4;
        v28 = 0;
        v20 = v9;
        v29 = &v20;
        v30 = 4;
        v31 = 0;
        v32 = a1 + 264 + 8LL * v9;
        v33 = 8;
        v34 = 0;
        v35 = &v21;
        v36 = 8;
        v37 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0A9A, v12, v11, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        v11 = v21;
      }
      if ( v38 > (unsigned __int64)v11 )
      {
LABEL_29:
        if ( --v9 )
          continue;
      }
      v13 = 0LL;
      v17 = 0;
      do
      {
        if ( *((_BYTE *)&v18 + (_QWORD)v13) )
        {
          if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
          {
            v20 = a2;
            v26 = &v20;
            v27 = 4;
            v28 = 0;
            v29 = &v17;
            v30 = 4;
            v31 = 0;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D09A2, v14, v13, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
            LODWORD(v13) = v17;
          }
          Microsoft::Diagnostics::CTraceSlot::ThrottleSlot(*(Microsoft::Diagnostics::CTraceSlot **)(a1
                                                                                                  + 8LL * (unsigned int)v13
                                                                                                  + 8));
          LODWORD(v13) = v17;
        }
        v13 = (const GUID *)(unsigned int)((_DWORD)v13 + 1);
        v17 = (unsigned int)v13;
      }
      while ( (unsigned int)v13 < 3 );
      goto LABEL_23;
    }
  }
  v10 = 0;
LABEL_23:
  if ( v23 )
  {
    v15 = _Mtx_unlock(v22);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
  return v10;
}
