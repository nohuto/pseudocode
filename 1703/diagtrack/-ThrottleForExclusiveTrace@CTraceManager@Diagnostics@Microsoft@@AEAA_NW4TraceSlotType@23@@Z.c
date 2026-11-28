/*
 * XREFs of ?ThrottleForExclusiveTrace@CTraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z @ 0x180143D6C
 * Callers:
 *     ?OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z @ 0x180143774 (-OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000F6DC (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180147694 (-ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CTraceManager::ThrottleForExclusiveTrace(__int64 a1, unsigned int a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // rax
  char v8; // bl
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const GUID *v12; // r9
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  int v15; // eax
  unsigned int v17; // [rsp+38h] [rbp-49h] BYREF
  unsigned int v18; // [rsp+3Ch] [rbp-45h] BYREF
  _Mtx_t v19; // [rsp+40h] [rbp-41h] BYREF
  char v20; // [rsp+48h] [rbp-39h]
  __int64 v21; // [rsp+50h] [rbp-31h]
  _BYTE pData[32]; // [rsp+58h] [rbp-29h] BYREF
  unsigned int *v23; // [rsp+78h] [rbp-9h]
  int v24; // [rsp+80h] [rbp-1h]
  int v25; // [rsp+84h] [rbp+3h]
  unsigned int *v26; // [rsp+88h] [rbp+7h]
  int v27; // [rsp+90h] [rbp+Fh]
  int v28; // [rsp+94h] [rbp+13h]

  v21 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v19,
    (struct _Mtx_internal_imp_t *)(a1 + 176));
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v17 = a2;
    v23 = &v17;
    v24 = 4;
    v25 = 0;
    TlgWrite(v4, &unk_1801D09FE, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = 0LL;
  v17 = 0;
  v8 = 1;
  while ( 1 )
  {
    if ( (_DWORD)v7 == a2 )
    {
LABEL_14:
      LODWORD(v12) = 0;
      v17 = 0;
      do
      {
        if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
        {
          v18 = a2;
          v23 = &v18;
          v24 = 4;
          v25 = 0;
          v26 = &v17;
          v27 = 4;
          v28 = 0;
          TlgWrite(v13, &unk_1801D0949, v14, v12, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          LODWORD(v12) = v17;
        }
        if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * (unsigned int)v12 + 8))
          && !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v17 + 8)) )
        {
          Microsoft::Diagnostics::CTraceSlot::ThrottleSlot(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v17 + 8));
        }
        LODWORD(v12) = v17 + 1;
        v17 = (unsigned int)v12;
      }
      while ( (unsigned int)v12 < 3 );
      goto LABEL_22;
    }
    if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8 * v7 + 8))
      && !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v17 + 8)) )
    {
      break;
    }
    v7 = v17 + 1;
    v17 = v7;
    if ( (unsigned int)v7 >= 3 )
      goto LABEL_14;
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v18 = a2;
    v23 = &v18;
    v24 = 4;
    v25 = 0;
    v26 = &v17;
    v27 = 4;
    v28 = 0;
    TlgWrite(v9, &unk_1801D08D4, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v8 = 0;
LABEL_22:
  if ( v20 )
  {
    v15 = _Mtx_unlock(v19);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
  return v8;
}
