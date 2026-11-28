/*
 * XREFs of ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@K@Z @ 0x180108BA4
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_NAEA_K2@Z @ 0x180107C70 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_NAEA_K2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180107B34 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010D48C (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

char __fastcall Microsoft::Diagnostics::TraceManager::ThrottleLowestPriorityTraces(
        Microsoft::Diagnostics::TraceSlot **a1,
        unsigned int a2,
        unsigned int a3)
{
  unsigned __int64 v3; // rbx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  unsigned __int64 v9; // rsi
  unsigned __int64 TotalBufferBudgetInUse; // rax
  __int64 v11; // r9
  const GUID *v12; // r9
  unsigned int v13; // ebx
  Microsoft::Diagnostics::TraceSlot *v14; // rcx
  __int64 v15; // rax
  bool v16; // cc
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // r8
  __int64 v19; // r10
  unsigned int v20; // ebx
  _BYTE *v21; // rsi
  Microsoft::Diagnostics::TraceSlot **v22; // rdi
  const struct _TlgProvider_t *v23; // rcx
  const GUID *v24; // r8
  const GUID *v25; // r9
  unsigned int v27; // [rsp+30h] [rbp-59h] BYREF
  int v28; // [rsp+34h] [rbp-55h] BYREF
  const GUID *v29; // [rsp+38h] [rbp-51h] BYREF
  _DWORD v30[4]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-39h] BYREF
  unsigned int *v32; // [rsp+70h] [rbp-19h]
  int v33; // [rsp+78h] [rbp-11h]
  int v34; // [rsp+7Ch] [rbp-Dh]
  unsigned int *v35; // [rsp+80h] [rbp-9h]
  int v36; // [rsp+88h] [rbp-1h]
  int v37; // [rsp+8Ch] [rbp+3h]
  Microsoft::Diagnostics::TraceSlot **v38; // [rsp+90h] [rbp+7h]
  int v39; // [rsp+98h] [rbp+Fh]
  int v40; // [rsp+9Ch] [rbp+13h]
  const GUID **v41; // [rsp+A0h] [rbp+17h]
  int v42; // [rsp+A8h] [rbp+1Fh]
  int v43; // [rsp+ACh] [rbp+23h]

  v3 = a3;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
  {
    v34 = 0;
    v37 = 0;
    v32 = &v27;
    v35 = (unsigned int *)&v28;
    v27 = a2;
    v33 = 4;
    v28 = v3;
    v36 = 4;
    TlgWrite(v6, &unk_1801E76EA, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v9 = v3;
  if ( v3 <= (unsigned __int64)a1[33] )
  {
    v30[0] = 0;
    TotalBufferBudgetInUse = Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse((Microsoft::Diagnostics::TraceManager *)a1);
    v12 = (const GUID *)(v11 - TotalBufferBudgetInUse);
    v13 = 2;
    v29 = v12;
    while ( a2 != v13 )
    {
      v14 = a1[v13 + 1];
      v15 = *((_QWORD *)v14 + 1) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v15 )
        v15 = *((_QWORD *)v14 + 2) - *(_QWORD *)GUID_NULL.Data4;
      if ( !v15 || *((_BYTE *)v14 + 61) )
        goto LABEL_27;
      v12 = (const GUID *)((char *)v12 + (_QWORD)a1[v13 + 34]);
      v16 = hProvider <= 4u;
      *((_BYTE *)v30 + v13) = 1;
      v29 = v12;
      if ( !v16 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      {
        v34 = 0;
        v37 = 0;
        v40 = 0;
        v43 = 0;
        v32 = (unsigned int *)&v28;
        v35 = &v27;
        v38 = &a1[v19 + 34];
        v41 = &v29;
        v28 = a2;
        v33 = 4;
        v27 = v13;
        v36 = 4;
        v39 = 8;
        v42 = 8;
        TlgWrite(v17, &unk_1801E75FC, v18, v12, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        v12 = v29;
      }
      if ( v9 > (unsigned __int64)v12 )
      {
LABEL_27:
        if ( --v13 )
          continue;
      }
      v20 = 0;
      v21 = v30;
      v22 = a1 + 1;
      do
      {
        if ( *v21 )
        {
          if ( hProvider > 4u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
            {
              v34 = 0;
              v37 = 0;
              v32 = (unsigned int *)&v28;
              v35 = &v27;
              v28 = a2;
              v33 = 4;
              v27 = v20;
              v36 = 4;
              TlgWrite(v23, &unk_1801E768E, v24, v25, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
          Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*v22);
        }
        ++v20;
        ++v21;
        ++v22;
      }
      while ( v20 < 4 );
      return 1;
    }
  }
  return 0;
}
