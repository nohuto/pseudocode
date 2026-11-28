/*
 * XREFs of EQoSpProcessOnePolicy @ 0x1C01F648C
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x1C01F3A34 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EQoSPolicyFreeCookedUrl @ 0x1C01521AC (EQoSPolicyFreeCookedUrl.c)
 *     Template_qz @ 0x1C0156B00 (Template_qz.c)
 *     Template_qzz @ 0x1C0156BB0 (Template_qzz.c)
 *     WPP_SF_lS @ 0x1C0156FE8 (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x1C0157078 (WPP_SF_lSl.c)
 *     WPP_SF_lSS @ 0x1C0157120 (WPP_SF_lSS.c)
 *     WPP_SF_lSSd @ 0x1C01571F0 (WPP_SF_lSSd.c)
 *     WPP_SF_lSdd @ 0x1C01572E0 (WPP_SF_lSdd.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C01F4500 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C01F4904 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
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
  __int64 (__fastcall *v10)(int, int, int, int, __int64, __int64); // r15
  int v11; // r12d
  NTSTATUS RegistryValues; // eax
  __int64 v13; // rdx
  TraceLoggingHProvider v14; // r8
  TraceLoggingHProvider *v15; // rcx
  NTSTATUS v16; // ebx
  int v18; // eax
  wchar_t **v19; // rbx
  unsigned int v20; // r14d
  _RTL_QUERY_REGISTRY_TABLE *v21; // r8
  __int64 v22; // r10
  wchar_t **v23; // r9
  wchar_t *v24; // rax
  TraceLoggingHProvider v25; // rdx
  TraceLoggingHProvider *v26; // rcx
  __int64 v27; // r8
  const wchar_t *v28; // r14
  TraceLoggingHProvider v29; // r8
  TraceLoggingHProvider *v30; // rcx
  int v31; // eax
  TraceLoggingHProvider v32; // r8
  TraceLoggingHProvider *v33; // rcx
  _QWORD Context[28]; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[23]; // [rsp+130h] [rbp+30h] BYREF

  memset(Context, 0, 0xD8uLL);
  Context[3] = a2;
  LOWORD(Context[4]) = a3;
  LODWORD(Context[2]) = a4;
  memset(QueryTable, 0, 0x70uLL);
  v10 = EQoSpRegistryQueryRoutine;
  QueryTable[0].Name = (PWSTR)EQoSpVersionSchemaTable;
  v11 = 20;
  QueryTable[0].EntryContext = &EQoSpVersionSchemaTable;
  QueryTable[0].Flags = 20;
  QueryTable[0].QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)EQoSpRegistryQueryRoutine;
  RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, a1, QueryTable, Context, 0LL);
  v15 = 0LL;
  v16 = RegistryValues;
  if ( RegistryValues < 0 )
  {
    if ( Context[0] >= 0 )
    {
      if ( RegistryValues == -1073741772 )
      {
        v14 = WPP_GLOBAL_Control;
        v15 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x45u, (__int64)WPP_GLOBAL_Control, a4, a2);
        }
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        v15 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lSl(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x46u, (__int64)WPP_GLOBAL_Control, a4, a2, RegistryValues);
        }
      }
    }
    if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
      Template_qzz((__int64)v15, v13, (__int64)v14, a4, L"Version", a2);
    return (unsigned int)v16;
  }
  LODWORD(Context[18]) |= 1u;
  HIDWORD(Context[8]) |= 1u;
  LODWORD(Context[25]) = -1;
  LODWORD(Context[12]) = a6;
  v18 = HIDWORD(Context[23]) | 1;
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
      v19 = &EQoSpV110SchemaTable;
      v20 = 6;
LABEL_25:
      memset(QueryTable, 0, 56LL * (v20 + 1));
      v21 = QueryTable;
      v22 = v20;
      v23 = v19;
      do
      {
        v24 = *v19;
        v19 += 3;
        v21->EntryContext = v23;
        v23 += 3;
        v21->Flags = v11;
        v21->QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)v10;
        v21->Name = (PWSTR)v24;
        v21->DefaultType = 0;
        ++v21;
        --v22;
      }
      while ( v22 );
      Context[1] = 0LL;
      HIDWORD(Context[0]) = 0;
      v16 = RtlQueryRegistryValuesEx(0x40000000u, a1, QueryTable, Context, 0LL);
      if ( v16 >= 0 )
      {
        if ( BYTE4(Context[4]) == 0xFF
          && BYTE4(Context[24]) == 0xFF
          && LODWORD(Context[25]) == -1
          && Context[26] == -1LL
          && Context[5] == -1LL
          && Context[6] == -1LL )
        {
          v29 = WPP_GLOBAL_Control;
          v30 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x4Au, (__int64)WPP_GLOBAL_Control, a4, a2);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            Template_qz((__int64)v30, &PolicyProfileNotSpecifiedWarning, (__int64)v29, a4, a2);
          v16 = 0;
        }
        else
        {
          if ( WORD1(Context[4]) == 1 || WORD1(Context[4]) == 2 )
            v31 = EQoSpPolicyAddPacketPolicyToScratchTable(a4, (__int64)Context, a7);
          else
            v31 = EQoSpPolicyAddUrlPolicyToScratchTable((__int64)Context, (__int64)a7);
          v16 = v31;
          if ( v31 >= 0
            && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x4Bu, (__int64)WPP_GLOBAL_Control, a4, a2);
          }
        }
        goto LABEL_68;
      }
      if ( !Context[1] || (v28 = *(const wchar_t **)Context[1]) == 0LL )
        v28 = (const wchar_t *)qword_1C01F0AA0;
      if ( Context[0] < 0 )
      {
        if ( HIDWORD(Context[0]) == -1073741575 )
        {
          v16 = 0;
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            Template_qz((__int64)v26, &PolicyNoFullpathAppnameWarning, v27, a4, a2);
          goto LABEL_68;
        }
      }
      else if ( v16 == -1073741772 )
      {
        v25 = WPP_GLOBAL_Control;
        v26 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lSS(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)WPP_GLOBAL_Control, v27, a4, a2, v28);
        }
      }
      else
      {
        v25 = WPP_GLOBAL_Control;
        v26 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_lSSd(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)WPP_GLOBAL_Control, v27, a4, a2, v28, v16);
        }
      }
      if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        Template_qzz((__int64)v26, (__int64)v25, v27, a4, v28, a2);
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
      return (unsigned int)v16;
    }
    if ( !BYTE3(Context[4]) )
    {
      v19 = &EQoSpV100SchemaTable;
      v20 = 10;
      if ( EQoSPolicyUseNLA )
        goto LABEL_25;
LABEL_24:
      HIDWORD(Context[23]) = v18 | 6;
      goto LABEL_25;
    }
  }
  else if ( WORD1(Context[4]) == 2 && a4 )
  {
    v20 = 22;
    v10 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64))&EQoSpRegistryQueryRoutineV2;
    v19 = &EQoSpV200SchemaTable;
    v11 = 16;
    goto LABEL_24;
  }
  v32 = WPP_GLOBAL_Control;
  v33 = &WPP_GLOBAL_Control;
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
    Template_qz((__int64)v33, &PolicyVersionWarning, (__int64)v32, a4, a2);
  return 0LL;
}
