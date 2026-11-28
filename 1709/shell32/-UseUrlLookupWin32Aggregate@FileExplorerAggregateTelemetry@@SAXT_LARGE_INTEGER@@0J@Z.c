/*
 * XREFs of ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BCB48
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18004C65C (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1801F7D6C (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SA_JT_LARGE_INTEGER@@0@Z @ 0x1801BB7F0 (-ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SA_JT_LARGE_INTEGER@@0@Z.c)
 *     ExtractAggregateFieldTypes @ 0x18048808C (ExtractAggregateFieldTypes.c)
 *     InsertEventEntryInLookUpTable @ 0x1804882CC (InsertEventEntryInLookUpTable.c)
 */

void __fastcall FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(
        union _LARGE_INTEGER a1,
        union _LARGE_INTEGER a2,
        int a3)
{
  LONGLONG v5; // rax
  LONGLONG v6; // rax
  LONGLONG v7; // rax
  char v8; // al
  int v9; // ecx
  int v10; // r8d
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-69h] BYREF
  __int64 v12; // [rsp+40h] [rbp-59h] BYREF
  LONGLONG v13; // [rsp+48h] [rbp-51h] BYREF
  LONGLONG v14; // [rsp+50h] [rbp-49h] BYREF
  LONGLONG v15; // [rsp+58h] [rbp-41h] BYREF
  PVOID UserData; // [rsp+60h] [rbp-39h] BYREF
  int v17; // [rsp+68h] [rbp-31h]
  int v18; // [rsp+6Ch] [rbp-2Dh]
  void *v19; // [rsp+70h] [rbp-29h]
  int v20; // [rsp+78h] [rbp-21h]
  int v21; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v22; // [rsp+80h] [rbp-19h]
  int v23; // [rsp+88h] [rbp-11h]
  int v24; // [rsp+8Ch] [rbp-Dh]
  LONGLONG *v25; // [rsp+90h] [rbp-9h]
  int v26; // [rsp+98h] [rbp-1h]
  int v27; // [rsp+9Ch] [rbp+3h]
  LONGLONG *v28; // [rsp+A0h] [rbp+7h]
  int v29; // [rsp+A8h] [rbp+Fh]
  int v30; // [rsp+ACh] [rbp+13h]
  LONGLONG *v31; // [rsp+B0h] [rbp+17h]
  int v32; // [rsp+B8h] [rbp+1Fh]
  int v33; // [rsp+BCh] [rbp+23h]
  int *v34; // [rsp+C0h] [rbp+27h]
  int v35; // [rsp+C8h] [rbp+2Fh]
  int v36; // [rsp+CCh] [rbp+33h]
  int v37; // [rsp+110h] [rbp+77h] BYREF

  v37 = a3;
  if ( (unsigned int)hProvider > 5 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v24 = 0;
      v22 = &v12;
      v12 = 1LL;
      v23 = 8;
      v5 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v27 = 0;
      v13 = v5;
      v26 = 8;
      v25 = &v13;
      v6 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v30 = 0;
      v14 = v6;
      v29 = 8;
      v28 = &v14;
      v7 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v33 = 0;
      v36 = 0;
      v15 = v7;
      v31 = &v15;
      v34 = &v37;
      v32 = 8;
      v35 = 4;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = EventInformation;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18056196D - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v17 = *(unsigned __int16 *)EventInformation;
      v19 = &unk_180561978;
      v18 = 2;
      v20 = 117;
      v21 = 1;
      if ( (__int64 (__fastcall *(__fastcall *)(__int64, unsigned int, __int64, __int64, __int64, __int64, __int64))(__int64, _QWORD))qword_1805EE0F8 == RegisteredProviderEtwCallback )
      {
        v8 = ExtractAggregateFieldTypes(
               ((unsigned int)&unk_18056196D - (unsigned int)&TraceLoggingMetadata) | 0xB000000,
               &UserData);
        if ( v8 )
        {
          LOBYTE(v10) = 7;
          InsertEventEntryInLookUpTable(v9, (unsigned int)&EventDescriptor, v10, (unsigned int)&UserData, v8);
        }
        else
        {
          EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
}
