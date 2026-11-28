/*
 * XREFs of ?OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A00B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x18009FEDC (-LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1800A0194 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::OnTransportError(
        Microsoft::Diagnostics::AgentManager *this,
        int a2,
        _QWORD *a3)
{
  _BYTE *v3; // r9
  int v5; // r10d
  unsigned __int64 v7; // r9
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  int v11; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v14; // [rsp+60h] [rbp+17h]
  int v15; // [rsp+68h] [rbp+1Fh]
  int v16; // [rsp+6Ch] [rbp+23h]
  unsigned __int64 *v17; // [rsp+70h] [rbp+27h]
  int v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+7Ch] [rbp+33h]

  v3 = (_BYTE *)*a3;
  v11 = a2;
  v5 = a2;
  if ( v3 )
    v7 = *((_QWORD *)v3 + 1);
  else
    v7 = -1LL;
  v12 = v7;
  if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
  {
    v16 = 0;
    v19 = 0;
    v14 = &v11;
    v17 = &v12;
    v15 = 4;
    v18 = 8;
    TlgWrite(v8, &unk_1801E2965, v9, (LPCGUID)v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    v7 = v12;
    v5 = v11;
  }
  if ( *a3 )
  {
    if ( *(_BYTE *)*a3 )
      Microsoft::Diagnostics::AgentManager::RemoveAgent(this, v7, v5);
    else
      Microsoft::Diagnostics::AgentManager::LogStoppedAcceptingConnectionsSynthetic(v5);
  }
  return 0LL;
}
