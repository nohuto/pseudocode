/*
 * XREFs of EQoSpProcessOnePolicy @ 0x1C01E5418
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x1C01E2938 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     EQoSPolicyFreeCookedUrl @ 0x1C01480F0 (EQoSPolicyFreeCookedUrl.c)
 *     Template_qz @ 0x1C014CB74 (Template_qz.c)
 *     Template_qzz @ 0x1C014CC24 (Template_qzz.c)
 *     WPP_SF_lS @ 0x1C014D13C (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x1C014D1E8 (WPP_SF_lSl.c)
 *     WPP_SF_lSS @ 0x1C014D2A8 (WPP_SF_lSS.c)
 *     WPP_SF_lSSd @ 0x1C014D3B0 (WPP_SF_lSSd.c)
 *     WPP_SF_lSdd @ 0x1C014D4D0 (WPP_SF_lSdd.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C01E3480 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C01E3888 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 */

__int64 __fastcall EQoSpProcessOnePolicy(
        const WCHAR *a1,
        const wchar_t *a2,
        __int16 a3,
        int a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  __int64 (__fastcall *v9)(int, int, int, int, __int64, __int64); // r15
  int v10; // r12d
  NTSTATUS RegistryValues; // eax
  __int64 v12; // rdx
  TraceLoggingHProvider v13; // r8
  TraceLoggingHProvider *v14; // rcx
  NTSTATUS v15; // ebx
  int v17; // eax
  wchar_t **v18; // rbx
  unsigned int v19; // r14d
  _RTL_QUERY_REGISTRY_TABLE *v20; // r8
  __int64 v21; // r10
  wchar_t **v22; // r9
  wchar_t *v23; // rax
  TraceLoggingHProvider v24; // rdx
  TraceLoggingHProvider *v25; // rcx
  __int64 v26; // r8
  const wchar_t *v27; // r14
  TraceLoggingHProvider v28; // r8
  TraceLoggingHProvider *v29; // rcx
  int v30; // eax
  TraceLoggingHProvider v31; // r8
  TraceLoggingHProvider *v32; // rcx
  _QWORD Context[28]; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[23]; // [rsp+130h] [rbp+30h] BYREF

  memset(Context, 0, 216);
  Context[3] = a2;
  LOWORD(Context[4]) = a3;
  LODWORD(Context[2]) = a4;
  memset(QueryTable, 0, 0x70uLL);
  v9 = EQoSpRegistryQueryRoutine;
  QueryTable[0].Name = (PWSTR)EQoSpVersionSchemaTable;
  v10 = 20;
  QueryTable[0].EntryContext = &EQoSpVersionSchemaTable;
  QueryTable[0].Flags = 20;
  QueryTable[0].QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)EQoSpRegistryQueryRoutine;
  RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, a1, QueryTable, Context, 0LL);
  v14 = 0LL;
  v15 = RegistryValues;
  if ( RegistryValues < 0 )
  {
    if ( Context[0] >= 0 )
    {
      if ( RegistryValues == -1073741772 )
      {
        v13 = WPP_GLOBAL_Control;
        v14 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x45u, (__int64)WPP_GLOBAL_Control, a4, a2);
        }
      }
      else
      {
        v13 = WPP_GLOBAL_Control;
        v14 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lSl(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x46u, (__int64)WPP_GLOBAL_Control, a4, a2, RegistryValues);
        }
      }
    }
    if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
      Template_qzz((__int64)v14, v12, (__int64)v13, a4, L"Version", a2);
    return (unsigned int)v15;
  }
  LODWORD(Context[18]) |= 1u;
  HIDWORD(Context[8]) |= 1u;
  LODWORD(Context[25]) = -1;
  LODWORD(Context[12]) = a6;
  v17 = HIDWORD(Context[23]) | 1;
  memset(&Context[5], 255, 24);
  Context[26] = -1LL;
  Context[15] = a5;
  LODWORD(Context[23]) = 127;
  HIDWORD(Context[23]) |= 1u;
  LODWORD(Context[24]) = 0;
  LODWORD(Context[16]) = 256;
  WORD2(Context[17]) = 0;
  LOWORD(Context[8]) = 0;
  BYTE4(Context[4]) = -1;
  BYTE4(Context[24]) = -1;
  if ( BYTE2(Context[4]) == 1 )
  {
    if ( BYTE3(Context[4]) == 1 )
    {
      v18 = &EQoSpV110SchemaTable;
      v19 = 6;
LABEL_25:
      memset(QueryTable, 0, 56LL * (v19 + 1));
      v20 = QueryTable;
      v21 = v19;
      v22 = v18;
      do
      {
        v23 = *v18;
        v18 += 3;
        v20->EntryContext = v22;
        v22 += 3;
        v20->Flags = v10;
        v20->QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)v9;
        v20->Name = (PWSTR)v23;
        v20->DefaultType = 0;
        ++v20;
        --v21;
      }
      while ( v21 );
      Context[1] = 0LL;
      HIDWORD(Context[0]) = 0;
      v15 = RtlQueryRegistryValuesEx(0x40000000u, a1, QueryTable, Context, 0LL);
      if ( v15 >= 0 )
      {
        if ( BYTE4(Context[4]) == 0xFF
          && BYTE4(Context[24]) == 0xFF
          && LODWORD(Context[25]) == -1
          && Context[26] == -1LL
          && Context[5] == -1LL
          && Context[6] == -1LL )
        {
          v28 = WPP_GLOBAL_Control;
          v29 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x4Au, (__int64)WPP_GLOBAL_Control, a4, a2);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            Template_qz((__int64)v29, &PolicyProfileNotSpecifiedWarning, (__int64)v28, a4, a2);
          v15 = 0;
        }
        else
        {
          if ( WORD1(Context[4]) == 1 || WORD1(Context[4]) == 2 )
            v30 = EQoSpPolicyAddPacketPolicyToScratchTable(a4, (__int64)Context, a7);
          else
            v30 = EQoSpPolicyAddUrlPolicyToScratchTable((__int64)Context, (__int64)a7);
          v15 = v30;
          if ( v30 >= 0
            && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x4Bu, (__int64)WPP_GLOBAL_Control, a4, a2);
          }
        }
        goto LABEL_68;
      }
      if ( !Context[1] || (v27 = *(const wchar_t **)Context[1]) == 0LL )
        v27 = (const wchar_t *)qword_1C01DF550;
      if ( Context[0] < 0 )
      {
        if ( HIDWORD(Context[0]) == -1073741575 )
        {
          v15 = 0;
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            Template_qz((__int64)v25, &PolicyNoFullpathAppnameWarning, v26, a4, a2);
          goto LABEL_68;
        }
      }
      else if ( v15 == -1073741772 )
      {
        v24 = WPP_GLOBAL_Control;
        v25 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lSS(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)WPP_GLOBAL_Control, v26, a4, a2, v27);
        }
      }
      else
      {
        v24 = WPP_GLOBAL_Control;
        v25 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lSSd(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)WPP_GLOBAL_Control, v26, a4, a2, v27, v15);
        }
      }
      if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        Template_qzz((__int64)v25, (__int64)v24, v26, a4, v27, a2);
LABEL_68:
      if ( WORD1(Context[4]) == 257 )
      {
        EQoSPolicyFreeCookedUrl(&Context[12]);
      }
      else
      {
        if ( Context[14] )
        {
          ExFreePoolWithTag((PVOID)Context[14], 0x73505145u);
          Context[13] = 0LL;
          Context[14] = 0LL;
        }
        if ( Context[22] )
          ExFreePoolWithTag((PVOID)Context[22], 0x78535145u);
      }
      return (unsigned int)v15;
    }
    if ( !BYTE3(Context[4]) )
    {
      v18 = &EQoSpV100SchemaTable;
      v19 = 10;
      if ( EQoSPolicyUseNLA )
        goto LABEL_25;
LABEL_24:
      HIDWORD(Context[23]) = v17 | 6;
      goto LABEL_25;
    }
  }
  else if ( WORD1(Context[4]) == 2 && a4 )
  {
    v19 = 22;
    v9 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64))&EQoSpRegistryQueryRoutineV2;
    v18 = &EQoSpV200SchemaTable;
    v10 = 16;
    goto LABEL_24;
  }
  v31 = WPP_GLOBAL_Control;
  v32 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_lSdd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      BYTE2(Context[4]),
      (__int64)WPP_GLOBAL_Control,
      a4,
      a2,
      BYTE2(Context[4]),
      BYTE3(Context[4]));
  }
  if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
    Template_qz((__int64)v32, &PolicyVersionWarning, (__int64)v31, a4, a2);
  return 0LL;
}
