/*
 * XREFs of ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC7B0
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18004ADB8 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1801F6BCC (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SA_JT_LARGE_INTEGER@@0@Z @ 0x1801BB230 (-ElapsedMiliSecondsHelper@FileExplorerAggregateTelemetry@@SA_JT_LARGE_INTEGER@@0@Z.c)
 *     InsertEventEntryInLookUpTable @ 0x180485B7C (InsertEventEntryInLookUpTable.c)
 */

void __fastcall FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(
        union _LARGE_INTEGER a1,
        union _LARGE_INTEGER a2,
        int a3)
{
  LONGLONG v5; // rax
  LONGLONG v6; // rax
  LONGLONG v7; // rax
  int v8; // r8d
  unsigned __int8 v9; // dl
  char *v10; // rcx
  char v11; // al
  char v14; // al
  char v15; // r8
  char v16; // r9
  __int64 v17; // rax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-69h] BYREF
  __int64 v19; // [rsp+40h] [rbp-59h] BYREF
  LONGLONG v20; // [rsp+48h] [rbp-51h] BYREF
  LONGLONG v21; // [rsp+50h] [rbp-49h] BYREF
  LONGLONG v22; // [rsp+58h] [rbp-41h] BYREF
  PVOID UserData; // [rsp+60h] [rbp-39h] BYREF
  int v24; // [rsp+68h] [rbp-31h]
  int v25; // [rsp+6Ch] [rbp-2Dh]
  void *v26; // [rsp+70h] [rbp-29h]
  int v27; // [rsp+78h] [rbp-21h]
  int v28; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v29; // [rsp+80h] [rbp-19h]
  int v30; // [rsp+88h] [rbp-11h]
  int v31; // [rsp+8Ch] [rbp-Dh]
  LONGLONG *v32; // [rsp+90h] [rbp-9h]
  int v33; // [rsp+98h] [rbp-1h]
  int v34; // [rsp+9Ch] [rbp+3h]
  LONGLONG *v35; // [rsp+A0h] [rbp+7h]
  int v36; // [rsp+A8h] [rbp+Fh]
  int v37; // [rsp+ACh] [rbp+13h]
  LONGLONG *v38; // [rsp+B0h] [rbp+17h]
  int v39; // [rsp+B8h] [rbp+1Fh]
  int v40; // [rsp+BCh] [rbp+23h]
  int *v41; // [rsp+C0h] [rbp+27h]
  int v42; // [rsp+C8h] [rbp+2Fh]
  int v43; // [rsp+CCh] [rbp+33h]
  int v44; // [rsp+110h] [rbp+77h] BYREF

  v44 = a3;
  if ( (unsigned int)dword_1805EB190 > 5 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1805EB190, 0x400000000000uLL) )
    {
      v31 = 0;
      v29 = &v19;
      v19 = 1LL;
      v30 = 8;
      v5 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v34 = 0;
      v20 = v5;
      v33 = 8;
      v32 = &v20;
      v6 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v37 = 0;
      v21 = v6;
      v36 = 8;
      v35 = &v21;
      v7 = FileExplorerAggregateTelemetry::ElapsedMiliSecondsHelper(a1, a2);
      v40 = 0;
      v43 = 0;
      v22 = v7;
      v38 = &v22;
      v41 = &v44;
      v39 = 8;
      v42 = 4;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = EventInformation;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180561EEE - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v24 = *(unsigned __int16 *)EventInformation;
      v26 = &unk_180561EF9;
      v25 = 2;
      v27 = 117;
      v28 = 1;
      if ( (__int64 (__fastcall *(__fastcall *)(__int64, unsigned int, __int64, __int64, __int64, __int64, __int64))(__int64, _QWORD))qword_1805EB1B8 == RegisteredProviderEtwCallback )
      {
        v9 = 0;
        v10 = (char *)&unk_180561EFB;
        do
          v11 = *v10++;
        while ( v11 < 0 );
        while ( *v10++ )
          ;
        if ( v10 >= (char *)&`FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate'::`4'::_TlgEvent )
          goto LABEL_20;
        do
        {
          while ( *v10++ )
            ;
          if ( *v10 >= 0 )
            break;
          v14 = v10[1];
          v15 = *v10 & 0x7F;
          v10 += 2;
          if ( v14 >= 0 )
            break;
          while ( *v10 < 0 )
          {
            if ( *v10 != (char)0x80 )
              goto LABEL_18;
            ++v10;
          }
          v16 = *v10;
          if ( v15 != 9 )
            break;
          if ( (unsigned __int8)(v16 - 113) > 2u )
            break;
          v17 = v9++;
          *((_BYTE *)&v31 + 16 * v17 + 1) = v16;
        }
        while ( v10 < (char *)&`FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate'::`4'::_TlgEvent );
LABEL_18:
        if ( v9 )
        {
          LOBYTE(v8) = 7;
          InsertEventEntryInLookUpTable((_DWORD)v10, (unsigned int)&EventDescriptor, v8, (unsigned int)&UserData, v9);
        }
        else
        {
LABEL_20:
          EventWriteTransfer(qword_1805EB1B0, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
}
