/*
 * XREFs of ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x140027818
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E680 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002D584 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 */

__int64 __fastcall SetShellInformation(struct _WLSM_GLOBAL_CONTEXT *a1, const WCHAR *a2, void *a3)
{
  __int64 v3; // rbx
  __int64 v7; // rbx
  unsigned int v8; // r8d
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rax
  const WCHAR *v13; // rcx
  unsigned int v14; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v15[3]; // [rsp+34h] [rbp-35h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  _DWORD *v17; // [rsp+60h] [rbp-9h]
  __int64 v18; // [rsp+68h] [rbp-1h]
  const char *v19; // [rsp+70h] [rbp+7h]
  __int64 v20; // [rsp+78h] [rbp+Fh]
  const WCHAR *v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+88h] [rbp+1Fh]
  int v23; // [rsp+8Ch] [rbp+23h]

  v3 = *(_QWORD *)a1;
  v14 = 0;
  if ( !*(_QWORD *)(v3 + 264)
    && hProvider > 5u
    && (qword_14008B1B0 & 0x200000000002LL) != 0
    && (qword_14008B1B8 & 0x200000000002LL) == qword_14008B1B8 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(v3 + 256) + 88LL);
    v17 = v15;
    v19 = "Tried to get WinLogonActivity Activity when there was none.";
    v15[0] = v10;
    v18 = 4LL;
    v20 = 60LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_140078AA6, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = *(_QWORD *)(v3 + 264);
  if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
    return v14;
  v8 = UMgrSetShellInformation(a3);
  if ( (v8 & 0x1FFF0000) == 0x70000 )
    v8 = (unsigned __int16)v8;
  v14 = v8;
  if ( v8
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE9u, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids, v8);
    v8 = v14;
  }
  if ( v7
    && hProvider > 5u
    && (qword_14008B1B0 & 0x400000000000LL) != 0
    && (qword_14008B1B8 & 0x400000000000LL) == qword_14008B1B8 )
  {
    v11 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
    v17 = v15;
    v19 = (const char *)&v14;
    LODWORD(v12) = 0;
    v15[0] = v11;
    v13 = &pPassword;
    v18 = 4LL;
    v20 = 4LL;
    if ( a2 )
    {
      v13 = a2;
      v12 = -1LL;
      do
        ++v12;
      while ( a2[v12] );
    }
    v21 = v13;
    v22 = 2 * v12 + 2;
    v23 = 0;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_140078BB4,
      (LPCGUID)(v7 + 8),
      0LL,
      5u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    return v14;
  }
  return v8;
}
