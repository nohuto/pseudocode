/*
 * XREFs of ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NW4TraceSlotType@23@@Z @ 0x1801088A4
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_NAEA_K2@Z @ 0x180107C70 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_NAEA_K2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010D48C (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

char __fastcall Microsoft::Diagnostics::TraceManager::ThrottleForExclusiveTrace(__int64 a1, unsigned int a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  unsigned int v7; // r9d
  __int64 *v8; // rdi
  __int64 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int i; // ebx
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  unsigned int v22; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v23[3]; // [rsp+34h] [rbp-25h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  unsigned int *v25; // [rsp+60h] [rbp+7h]
  int v26; // [rsp+68h] [rbp+Fh]
  int v27; // [rsp+6Ch] [rbp+13h]
  unsigned int *v28; // [rsp+70h] [rbp+17h]
  int v29; // [rsp+78h] [rbp+1Fh]
  int v30; // [rsp+7Ch] [rbp+23h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v27 = 0;
    v25 = &v22;
    v22 = a2;
    v26 = 4;
    TlgWrite(v4, &unk_1801E7544, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = 0;
  v8 = (__int64 *)(a1 + 8);
  v9 = v8;
  while ( 1 )
  {
    if ( v7 == a2 )
    {
LABEL_11:
      for ( i = 0; i < 4; ++i )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        {
          v27 = 0;
          v30 = 0;
          v25 = v23;
          v28 = &v22;
          v23[0] = a2;
          v26 = 4;
          v22 = i;
          v29 = 4;
          TlgWrite(v13, &unk_1801E74BA, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v16 = *v8;
        v17 = *(_QWORD *)(*v8 + 8) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v17 )
          v17 = *(_QWORD *)(v16 + 16) - *(_QWORD *)GUID_NULL.Data4;
        if ( v17 )
        {
          if ( !*(_BYTE *)(v16 + 61) )
            Microsoft::Diagnostics::TraceSlot::ThrottleSlot((Microsoft::Diagnostics::TraceSlot *)v16);
        }
        ++v8;
      }
      return 1;
    }
    v10 = *v9;
    v11 = *(_QWORD *)(*v9 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)(v10 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v11 && !*(_BYTE *)(v10 + 61) )
      break;
    ++v7;
    ++v9;
    if ( v7 >= 4 )
      goto LABEL_11;
  }
  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v27 = 0;
    v30 = 0;
    v25 = &v22;
    v28 = v23;
    v22 = a2;
    v26 = 4;
    v23[0] = (_DWORD)v21;
    v29 = 4;
    TlgWrite(v19, &unk_1801E7587, v20, v21, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
