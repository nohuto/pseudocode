/*
 * XREFs of ?OnTransportError@CAgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180100DF0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?LogStoppedAcceptingConnectionsSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x180100C04 (-LogStoppedAcceptingConnectionsSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?RemoveAgent@CAgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x180100ED8 (-RemoveAgent@CAgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgentManager::OnTransportError(
        Microsoft::Diagnostics::CAgentManager *this,
        int a2,
        _QWORD *a3)
{
  _BYTE *v3; // r9
  int v5; // r10d
  unsigned __int64 v7; // r9
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  UINT32 cData; // r11d
  int v12; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v15; // [rsp+60h] [rbp+7h]
  UINT32 v16; // [rsp+68h] [rbp+Fh]
  int v17; // [rsp+6Ch] [rbp+13h]
  unsigned __int64 *v18; // [rsp+70h] [rbp+17h]
  int v19; // [rsp+78h] [rbp+1Fh]
  int v20; // [rsp+7Ch] [rbp+23h]

  v3 = (_BYTE *)*a3;
  v12 = a2;
  v5 = a2;
  if ( v3 )
    v7 = *((_QWORD *)v3 + 1);
  else
    v7 = -1LL;
  v13 = v7;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v17 = 0;
    v20 = 0;
    v15 = &v12;
    v18 = &v13;
    v16 = cData;
    v19 = 8;
    TlgWrite(v8, &unk_1801CD044, v9, (LPCGUID)v7, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    v7 = v13;
    v5 = v12;
  }
  if ( *a3 )
  {
    if ( *(_BYTE *)*a3 )
      Microsoft::Diagnostics::CAgentManager::RemoveAgent(this, v7, v5);
    else
      Microsoft::Diagnostics::CAgentManager::LogStoppedAcceptingConnectionsSynthetic(v5);
  }
  return 0LL;
}
