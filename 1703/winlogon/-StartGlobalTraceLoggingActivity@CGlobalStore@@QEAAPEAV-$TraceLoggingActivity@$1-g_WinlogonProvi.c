/*
 * XREFs of ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@K@Z @ 0x14002AB78
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B60 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013A00 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x14002AE14 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x14003DA0C (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     TraceLoggingProviderEnabled @ 0x14003DA28 (TraceLoggingProviderEnabled.c)
 */

_BYTE *__fastcall CGlobalStore::StartGlobalTraceLoggingActivity(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rsi
  _BYTE *v4; // rax
  _BYTE *v5; // rbx
  __int64 v6; // rax
  int v7; // ecx
  UINT32 cData; // edx
  const GUID *v9; // rcx
  int v11; // [rsp+38h] [rbp-29h] BYREF
  char pData[32]; // [rsp+48h] [rbp-19h] BYREF
  int *v13; // [rsp+68h] [rbp+7h]
  int v14; // [rsp+70h] [rbp+Fh]
  int v15; // [rsp+74h] [rbp+13h]
  int *v16; // [rsp+78h] [rbp+17h]
  int v17; // [rsp+80h] [rbp+1Fh]
  int v18; // [rsp+84h] [rbp+23h]
  int v19; // [rsp+D0h] [rbp+6Fh] BYREF

  v19 = a2;
  v2 = (RTL_SRWLOCK *)(a1 + 280);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 280));
  if ( !*(_QWORD *)(a1 + 264) )
  {
    v4 = operator new(0x28uLL);
    v5 = v4;
    if ( v4 )
    {
      *(_DWORD *)v4 = 0;
      v4[4] = 0;
    }
    else
    {
      v5 = 0LL;
    }
    *(_QWORD *)(a1 + 264) = v5;
    if ( !v5 )
      goto LABEL_20;
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 5u, 0x400000000000uLL) )
      EtwEventActivityIdControl(3u, (LPGUID)(v5 + 8));
    else
      *((_QWORD *)v5 + 1) = 0LL;
    *(_DWORD *)v5 = 1;
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v6 = *(_QWORD *)(a1 + 256);
      if ( v6 )
        v7 = *(_DWORD *)(v6 + 88);
      else
        v7 = -1;
      v15 = 0;
      v18 = 0;
      cData = 4;
      v13 = &v11;
      v16 = &v19;
      v11 = v7;
      v14 = 4;
      v17 = 4;
      if ( !v5[4] || _TlgGuidIsZero((const struct _GUID *)(v5 + 24)) )
        v9 = 0LL;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_14007EA94,
        (LPCGUID)(v5 + 8),
        v9,
        cData,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *(_DWORD *)(a1 + 272) = v19;
  }
  v5 = *(_BYTE **)(a1 + 264);
LABEL_20:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v5;
}
