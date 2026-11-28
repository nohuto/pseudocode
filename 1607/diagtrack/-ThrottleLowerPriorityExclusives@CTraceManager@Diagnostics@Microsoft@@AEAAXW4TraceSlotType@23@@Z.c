/*
 * XREFs of ?ThrottleLowerPriorityExclusives@CTraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z @ 0x1800EFBAC
 * Callers:
 *     ?OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z @ 0x1800EF300 (-OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z.c)
 * Callees:
 *     ?IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EA4 (-IsSlotThrottled@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180005EE8 (-IsSlotOwned@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?IsRunningTraceExclusive@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F24DC (-IsRunningTraceExclusive@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F34D8 (-ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CTraceManager::ThrottleLowerPriorityExclusives(__int64 a1, int a2)
{
  __int64 result; // rax
  const GUID *v5; // r8
  const GUID *v6; // r9
  unsigned int v8; // [rsp+30h] [rbp-9h] BYREF
  int v9; // [rsp+34h] [rbp-5h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  int *v11; // [rsp+60h] [rbp+27h]
  int v12; // [rsp+68h] [rbp+2Fh]
  int v13; // [rsp+6Ch] [rbp+33h]
  unsigned int *v14; // [rsp+70h] [rbp+37h]
  int v15; // [rsp+78h] [rbp+3Fh]
  int v16; // [rsp+7Ch] [rbp+43h]

  for ( result = (unsigned int)(a2 + 1); ; result = v8 + 1 )
  {
    v8 = result;
    if ( (unsigned int)result >= 3 )
      break;
    if ( Microsoft::Diagnostics::CTraceSlot::IsSlotOwned(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8 * result + 8))
      && !Microsoft::Diagnostics::CTraceSlot::IsSlotThrottled(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v8 + 8))
      && Microsoft::Diagnostics::CTraceSlot::IsRunningTraceExclusive(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v8 + 8)) )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x100002) != 0
        && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
      {
        v13 = 0;
        v16 = 0;
        v11 = &v9;
        v14 = &v8;
        v9 = a2;
        v12 = 4;
        v15 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801705EF, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::CTraceSlot::ThrottleSlot(*(Microsoft::Diagnostics::CTraceSlot **)(a1 + 8LL * v8 + 8));
    }
  }
  return result;
}
