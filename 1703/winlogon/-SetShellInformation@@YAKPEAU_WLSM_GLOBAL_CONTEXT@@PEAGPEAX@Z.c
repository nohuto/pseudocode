/*
 * XREFs of ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x1400272D0
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016820 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002CB70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x14003DA50 (_TlgCreateSz.c)
 */

__int64 __fastcall SetShellInformation(RTL_SRWLOCK **a1, const WCHAR *a2, void *a3)
{
  RTL_SRWLOCK *v3; // rsi
  RTL_SRWLOCK *v7; // rdi
  char *v8; // rsi
  unsigned int v9; // r8d
  int v10; // ecx
  __int64 v11; // rax
  const WCHAR *v12; // rcx
  _DWORD *Ptr; // rax
  int v15; // ecx
  unsigned int v16; // [rsp+30h] [rbp-99h] BYREF
  int v17; // [rsp+34h] [rbp-95h] BYREF
  int v18; // [rsp+38h] [rbp-91h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-89h] BYREF
  PVOID UserData; // [rsp+50h] [rbp-79h] BYREF
  int v21; // [rsp+58h] [rbp-71h]
  int v22; // [rsp+5Ch] [rbp-6Dh]
  void *v23; // [rsp+60h] [rbp-69h]
  int v24; // [rsp+68h] [rbp-61h]
  int v25; // [rsp+6Ch] [rbp-5Dh]
  int *v26; // [rsp+70h] [rbp-59h]
  __int64 v27; // [rsp+78h] [rbp-51h]
  unsigned int *v28; // [rsp+80h] [rbp-49h]
  __int64 v29; // [rsp+88h] [rbp-41h]
  const WCHAR *v30; // [rsp+90h] [rbp-39h]
  int v31; // [rsp+98h] [rbp-31h]
  int v32; // [rsp+9Ch] [rbp-2Dh]
  char v33[32]; // [rsp+B0h] [rbp-19h] BYREF
  int *v34; // [rsp+D0h] [rbp+7h]
  __int64 v35; // [rsp+D8h] [rbp+Fh]
  char v36[16]; // [rsp+E0h] [rbp+17h] BYREF

  v3 = *a1;
  v16 = 0;
  v7 = v3 + 35;
  AcquireSRWLockShared(v3 + 35);
  if ( !v3[33].Ptr && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000002uLL) )
  {
    Ptr = v3[32].Ptr;
    if ( Ptr )
      v15 = Ptr[22];
    else
      v15 = -1;
    v17 = v15;
    v34 = &v17;
    v35 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, "Tracelogging activity not started.");
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14007E9CA, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v33);
  }
  v8 = (char *)v3[33].Ptr;
  if ( v7 )
    ReleaseSRWLockShared(v7);
  if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
    return v16;
  v9 = UMgrSetShellInformation(a3);
  if ( (v9 & 0x1FFF0000) == 0x70000 )
    v9 = (unsigned __int16)v9;
  v16 = v9;
  if ( v9
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 240LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v9);
    v9 = v16;
  }
  if ( v8
    && hProvider > 5u
    && (qword_1400921D0 & 0x400000000000LL) != 0
    && (qword_1400921D8 & 0x400000000000LL) == qword_1400921D8 )
  {
    v10 = (int)a1[2][11].Ptr;
    v26 = &v18;
    v28 = &v16;
    LODWORD(v11) = 0;
    v18 = v10;
    v12 = &pPassword;
    v27 = 4LL;
    v29 = 4LL;
    if ( a2 )
    {
      v12 = a2;
      v11 = -1LL;
      do
        ++v11;
      while ( a2[v11] );
    }
    v30 = v12;
    v31 = 2 * v11 + 2;
    v32 = 0;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = EventInformation;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14007ED57 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0x400000000000LL;
    v21 = *(unsigned __int16 *)EventInformation;
    v23 = &unk_14007ED62;
    v22 = 2;
    v24 = 59;
    v25 = 1;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v8 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    return v16;
  }
  return v9;
}
