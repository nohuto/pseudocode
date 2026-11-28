/*
 * XREFs of ?ThrottleForExclusiveTrace@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z @ 0x1800EF94C
 * Callers:
 *     ?OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z @ 0x1800EF300 (-OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z.c)
 * Callees:
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EA4 (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F34D8 (-ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CTraceManager::ThrottleForExclusiveTrace(__int64 a1, unsigned int a2)
{
  unsigned int v4; // eax
  const GUID *v5; // r8
  const GUID *v6; // r9
  char v7; // bl
  unsigned int v8; // eax
  unsigned int v9; // edx
  char v10; // al
  unsigned int v12; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-25h] BYREF
  __int64 v14; // [rsp+40h] [rbp-21h] BYREF
  char v15; // [rsp+48h] [rbp-19h]
  __int64 v16; // [rsp+50h] [rbp-11h]
  _BYTE pData[32]; // [rsp+58h] [rbp-9h] BYREF
  unsigned int *v18; // [rsp+78h] [rbp+17h]
  __int64 v19; // [rsp+80h] [rbp+1Fh]
  unsigned int *v20; // [rsp+88h] [rbp+27h]
  __int64 v21; // [rsp+90h] [rbp+2Fh]

  v16 = -2LL;
  v14 = a1 + 32;
  v4 = _Mtx_lock((_Mtx_t)(a1 + 32));
  std::_Check_C_return(v4);
  v15 = 1;
  v7 = 0;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v12 = a2;
    v18 = &v12;
    v19 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801704C1, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v8 = 0;
  v12 = 0;
  while ( 1 )
  {
    if ( v8 == a2 )
    {
LABEL_15:
      v9 = 0;
      v12 = 0;
      do
      {
        if ( (unsigned int)hProvider > 4 )
        {
          if ( (qword_1801CD860 & 0x100002) == 0 || (v10 = 1, (qword_1801CD868 & 0x100002) != qword_1801CD868) )
            v10 = 0;
          if ( v10 )
          {
            v13 = a2;
            v18 = &v13;
            v19 = 4LL;
            v20 = &v12;
            v21 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017040C, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
            v9 = v12;
          }
        }
        if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v9 + 8))
          && !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v12 + 8)) )
        {
          Microsoft::Diagnostics::CTraceSlot::ThrottleSlot(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v12 + 8));
        }
        v9 = v12 + 1;
        v12 = v9;
      }
      while ( v9 < 3 );
      v7 = 1;
      goto LABEL_27;
    }
    if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v8 + 8))
      && !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v12 + 8)) )
    {
      break;
    }
    v8 = v12 + 1;
    v12 = v8;
    if ( v8 >= 3 )
      goto LABEL_15;
  }
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v13 = a2;
    v18 = &v13;
    v19 = 4LL;
    v20 = &v12;
    v21 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180170397, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
LABEL_27:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v14);
  return v7;
}
