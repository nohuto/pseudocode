/*
 * XREFs of UserPresenceWNFCallback @ 0x140063F80
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 *     ?IsUserStillInactive@@YAH_K@Z @ 0x140062658 (-IsUserStillInactive@@YAH_K@Z.c)
 */

__int64 __fastcall UserPresenceWNFCallback(WNF_STATE_NAME a1, int a2, PWNF_TYPE_ID a3, PVOID a4, int *a5, ULONG a6)
{
  __int64 result; // rax
  bool v7; // r12
  char v8; // r13
  bool v11; // r15
  bool v12; // si
  CSession *v13; // rcx
  bool v14; // cf
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // r9
  unsigned int v18; // ecx
  bool v19; // [rsp+30h] [rbp-B9h] BYREF
  char v20; // [rsp+31h] [rbp-B8h] BYREF
  bool v21; // [rsp+32h] [rbp-B7h] BYREF
  int v22; // [rsp+34h] [rbp-B5h] BYREF
  int v23; // [rsp+38h] [rbp-B1h] BYREF
  unsigned int v24; // [rsp+3Ch] [rbp-ADh] BYREF
  __int64 v25; // [rsp+40h] [rbp-A9h] BYREF
  __int64 v26; // [rsp+48h] [rbp-A1h]
  __int64 v27; // [rsp+50h] [rbp-99h]
  char pData[32]; // [rsp+60h] [rbp-89h] BYREF
  unsigned int *v29; // [rsp+80h] [rbp-69h]
  int v30; // [rsp+88h] [rbp-61h]
  int v31; // [rsp+8Ch] [rbp-5Dh]
  int *v32; // [rsp+90h] [rbp-59h]
  int v33; // [rsp+98h] [rbp-51h]
  int v34; // [rsp+9Ch] [rbp-4Dh]
  int *v35; // [rsp+A0h] [rbp-49h]
  int v36; // [rsp+A8h] [rbp-41h]
  int v37; // [rsp+ACh] [rbp-3Dh]
  bool *v38; // [rsp+B0h] [rbp-39h]
  int v39; // [rsp+B8h] [rbp-31h]
  int v40; // [rsp+BCh] [rbp-2Dh]
  char *v41; // [rsp+C0h] [rbp-29h]
  int v42; // [rsp+C8h] [rbp-21h]
  int v43; // [rsp+CCh] [rbp-1Dh]
  bool *v44; // [rsp+D0h] [rbp-19h]
  int v45; // [rsp+D8h] [rbp-11h]
  int v46; // [rsp+DCh] [rbp-Dh]

  result = 0LL;
  v7 = 0;
  v25 = 0LL;
  v8 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v11 = dword_140096068 != a2;
  v12 = 0;
  if ( !a5 || a6 < 0x18 )
    return result;
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC4u, (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids, a2);
    v13 = WPP_GLOBAL_Control;
  }
  v14 = (unsigned int)*a5 < 2;
  dword_140096068 = a2;
  if ( v14 )
  {
    if ( v13 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v13 + 2), 0xC5u, (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids, *a5);
    goto LABEL_36;
  }
  if ( v13 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 5u )
  {
    WPP_SF_DD(*((_QWORD *)v13 + 2), 0xC6u, (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids, a5[4]);
    v13 = WPP_GLOBAL_Control;
  }
  if ( a5[8] )
  {
    if ( a5[4] )
      goto LABEL_36;
    v16 = *((_DWORD *)a4 + 128);
    v12 = v16 != 0;
    if ( v16 )
    {
      if ( v13 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 2u )
        WPP_SF_(*((_QWORD *)v13 + 2), 0xC8u, (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
      goto LABEL_36;
    }
    if ( (unsigned int)IsUserStillInactive(*((_QWORD *)a4 + 60)) )
    {
      v8 = 1;
      goto LABEL_36;
    }
    v8 = 0;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC9u, (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
    }
    v15 = 32LL;
  }
  else
  {
    if ( v13 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v13 + 2), 0xC7u, (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids);
    HIDWORD(v26) = 1;
    v15 = 12LL;
  }
  LODWORD(v26) = 1;
  v11 = 1;
  v7 = (unsigned int)WlStateMachineSetSignal(v15, (struct _StateMachineSignalData *)&v25) == 0;
LABEL_36:
  if ( Block && v11 && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v18 = *a5;
    v31 = 0;
    v24 = v18;
    v29 = &v24;
    v30 = 4;
    if ( v18 )
      v22 = a5[4];
    else
      v22 = -1;
    v34 = 0;
    v32 = &v22;
    v33 = 4;
    if ( v18 < 2 )
      v23 = -1;
    else
      v23 = a5[8];
    v37 = 0;
    v40 = 0;
    v43 = 0;
    v46 = 0;
    v35 = &v23;
    v38 = &v19;
    v41 = &v20;
    v44 = &v21;
    v36 = 4;
    v19 = v12;
    v39 = 1;
    v20 = v8;
    v42 = 1;
    v21 = v7;
    v45 = 1;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_14007F44D,
      (LPCGUID)(v17 + 8),
      0LL,
      8u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
