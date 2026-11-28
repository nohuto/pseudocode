/*
 * XREFs of ?ThrottleLowerPriorityExclusives@CTraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z @ 0x180143FA4
 * Callers:
 *     ?OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z @ 0x180143774 (-OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000F6DC (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000FD4C (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?IsRunningTraceExclusive@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801465A0 (-IsRunningTraceExclusive@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180147694 (-ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CTraceManager::ThrottleLowerPriorityExclusives(__int64 a1, int a2)
{
  __int64 result; // rax
  const GUID *v5; // r8
  const GUID *v6; // r9
  unsigned int v7; // [rsp+30h] [rbp-19h] BYREF
  int v8; // [rsp+34h] [rbp-15h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v10; // [rsp+60h] [rbp+17h]
  int v11; // [rsp+68h] [rbp+1Fh]
  int v12; // [rsp+6Ch] [rbp+23h]
  unsigned int *v13; // [rsp+70h] [rbp+27h]
  int v14; // [rsp+78h] [rbp+2Fh]
  int v15; // [rsp+7Ch] [rbp+33h]

  for ( result = (unsigned int)(a2 + 1); ; result = v7 + 1 )
  {
    v7 = result;
    if ( (unsigned int)result >= 3 )
      break;
    if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8 * result + 8))
      && !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v7 + 8))
      && Microsoft::Diagnostics::CTraceSlot::IsRunningTraceExclusive(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v7 + 8)) )
    {
      if ( (unsigned int)hProvider > 4 )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
        {
          v12 = 0;
          v15 = 0;
          v10 = &v8;
          v13 = &v7;
          v8 = a2;
          v11 = 4;
          v14 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0B2C, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      Microsoft::Diagnostics::CTraceSlot::ThrottleSlot(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v7 + 8));
    }
  }
  return result;
}
