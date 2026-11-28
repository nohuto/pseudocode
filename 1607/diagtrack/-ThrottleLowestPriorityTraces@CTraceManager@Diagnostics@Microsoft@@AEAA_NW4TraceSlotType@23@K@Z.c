/*
 * XREFs of ?ThrottleLowestPriorityTraces@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z @ 0x1800EFCE4
 * Callers:
 *     ?OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z @ 0x1800EF300 (-OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z.c)
 * Callees:
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EA4 (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF150 (-GetTotalBufferBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800EF194 (-GetTotalBufferBudgetInUse@CTraceManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F34D8 (-ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CTraceManager::ThrottleLowestPriorityTraces(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  unsigned int v5; // eax
  const GUID *v6; // r8
  const GUID *v7; // r9
  char v8; // di
  unsigned __int64 TotalBufferBudgetCap; // rax
  __int64 TotalBufferBudgetInUse; // rbx
  unsigned int v11; // ebx
  __int64 v12; // r9
  const GUID *v13; // r8
  unsigned __int64 v14; // rcx
  __int64 v16; // rcx
  unsigned int v19; // [rsp+38h] [rbp-69h] BYREF
  char v20; // [rsp+3Ch] [rbp-65h]
  __int16 v21; // [rsp+3Dh] [rbp-64h]
  unsigned int v22; // [rsp+40h] [rbp-61h] BYREF
  __int64 v23; // [rsp+48h] [rbp-59h] BYREF
  __int64 v24; // [rsp+50h] [rbp-51h] BYREF
  char v25; // [rsp+58h] [rbp-49h]
  __int64 v26; // [rsp+60h] [rbp-41h]
  _BYTE pData[32]; // [rsp+68h] [rbp-39h] BYREF
  unsigned int *v28; // [rsp+88h] [rbp-19h]
  int v29; // [rsp+90h] [rbp-11h]
  int v30; // [rsp+94h] [rbp-Dh]
  unsigned int *v31; // [rsp+98h] [rbp-9h]
  int v32; // [rsp+A0h] [rbp-1h]
  int v33; // [rsp+A4h] [rbp+3h]
  __int64 v34; // [rsp+A8h] [rbp+7h]
  int v35; // [rsp+B0h] [rbp+Fh]
  int v36; // [rsp+B4h] [rbp+13h]
  __int64 *v37; // [rsp+B8h] [rbp+17h]
  int v38; // [rsp+C0h] [rbp+1Fh]
  int v39; // [rsp+C4h] [rbp+23h]
  unsigned int v40; // [rsp+118h] [rbp+77h] BYREF

  v40 = a3;
  v26 = -2LL;
  v24 = a1 + 32;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 32));
  std::_Check_C_return(v5);
  v8 = 1;
  v25 = 1;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v19 = a2;
    v28 = &v19;
    v29 = 4;
    v30 = 0;
    v31 = &v40;
    v32 = 4;
    v33 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170504, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  TotalBufferBudgetCap = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetCap((Microsoft::Diagnostics::CTraceManager *)a1);
  if ( v40 <= TotalBufferBudgetCap )
  {
    v20 = 0;
    v21 = 0;
    TotalBufferBudgetInUse = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetInUse((Microsoft::Diagnostics::CTraceManager *)a1);
    v23 = Microsoft::Diagnostics::CTraceManager::GetTotalBufferBudgetCap((Microsoft::Diagnostics::CTraceManager *)a1)
        - TotalBufferBudgetInUse;
    v11 = 2;
    while ( a2 != v11 )
    {
      if ( !Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v11 + 8))
        || Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v11 + 8)) )
      {
        goto LABEL_35;
      }
      *(&v20 + v11) = 1;
      v13 = (const GUID *)(a1 + 120 + 8LL * v11);
      v14 = *(_QWORD *)&v13->Data1 + v23;
      v23 = v14;
      if ( (unsigned int)hProvider > 4 )
      {
        v12 = 1048578LL;
        if ( (qword_1801CD860 & 0x100002) != 0 && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
        {
          v19 = a2;
          v28 = &v19;
          v29 = 4;
          v30 = 0;
          v22 = v11;
          v31 = &v22;
          v32 = 4;
          v33 = 0;
          v34 = a1 + 120 + 8LL * v11;
          v35 = 8;
          v36 = 0;
          v37 = &v23;
          v38 = 8;
          v39 = 0;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_18017055D,
            v13,
            (LPCGUID)0x100002,
            6u,
            (EVENT_DATA_DESCRIPTOR *)pData);
          v14 = v23;
        }
      }
      if ( v40 > v14 )
      {
LABEL_35:
        if ( --v11 )
          continue;
      }
      v16 = 0LL;
      v19 = 0;
      do
      {
        if ( *(&v20 + v16) )
        {
          if ( (unsigned int)hProvider > 4
            && (qword_1801CD860 & 0x100002) != 0
            && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
          {
            v22 = a2;
            v28 = &v22;
            v29 = 4;
            v30 = 0;
            v31 = &v19;
            v32 = 4;
            v33 = 0;
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_180170465,
              (LPCGUID)0x100002,
              (LPCGUID)v12,
              4u,
              (EVENT_DATA_DESCRIPTOR *)pData);
            v16 = v19;
          }
          Microsoft::Diagnostics::CTraceSlot::ThrottleSlot(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8 * v16 + 8));
          LODWORD(v16) = v19;
        }
        v16 = (unsigned int)(v16 + 1);
        v19 = v16;
      }
      while ( (unsigned int)v16 < 3 );
      goto LABEL_32;
    }
  }
  v8 = 0;
LABEL_32:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v24);
  return v8;
}
