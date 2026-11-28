/*
 * XREFs of ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXW4TraceSlotType@23@@Z @ 0x180108A94
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_NAEA_K2@Z @ 0x180107C70 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_NAEA_K2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010BED8 (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010D48C (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::ThrottleLowerPriorityExclusives(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  Microsoft::Diagnostics::TraceSlot **v4; // rdi
  Microsoft::Diagnostics::TraceSlot *v5; // rcx
  __int64 v6; // rax
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-15h] BYREF
  char pData[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v12; // [rsp+60h] [rbp+17h]
  int v13; // [rsp+68h] [rbp+1Fh]
  int v14; // [rsp+6Ch] [rbp+23h]
  unsigned int *v15; // [rsp+70h] [rbp+27h]
  int v16; // [rsp+78h] [rbp+2Fh]
  int v17; // [rsp+7Ch] [rbp+33h]

  v2 = a2 + 1;
  if ( (unsigned int)(a2 + 1) < 4 )
  {
    v4 = (Microsoft::Diagnostics::TraceSlot **)(a1 + 8 * (v2 + 1LL));
    do
    {
      v5 = *v4;
      v6 = *((_QWORD *)*v4 + 1) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v6 )
        v6 = *((_QWORD *)v5 + 2) - *(_QWORD *)GUID_NULL.Data4;
      if ( v6 && !*((_BYTE *)v5 + 61) && Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive(v5) )
      {
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
          {
            v14 = 0;
            v17 = 0;
            v12 = &v9;
            v15 = &v10;
            v9 = a2;
            v13 = 4;
            v10 = v2;
            v16 = 4;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7743, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*v4);
      }
      ++v2;
      ++v4;
    }
    while ( v2 < 4 );
  }
}
