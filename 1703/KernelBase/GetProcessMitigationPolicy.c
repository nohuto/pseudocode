/*
 * XREFs of GetProcessMitigationPolicy @ 0x1800609E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

BOOL __cdecl GetProcessMitigationPolicy(
        HANDLE hProcess,
        PROCESS_MITIGATION_POLICY MitigationPolicy,
        PVOID lpBuffer,
        SIZE_T dwLength)
{
  __int32 v6; // edx
  __int32 v7; // edx
  NTSTATUS InformationProcess; // eax
  int v10; // ebx
  __int32 v11; // edx
  __int32 v12; // edx
  __int32 v13; // edx
  __int32 v14; // edx
  NTSTATUS v15; // ecx
  char v16; // cl
  unsigned int v17; // ebx
  SIZE_T v18; // rdi
  char v19; // cl
  unsigned __int64 v20; // r9
  __int32 v21; // edx
  _QWORD ProcessInformation[2]; // [rsp+30h] [rbp-10h] BYREF
  int v23; // [rsp+58h] [rbp+18h] BYREF

  if ( MitigationPolicy <= ProcessMitigationOptionsMask )
  {
    if ( MitigationPolicy == ProcessMitigationOptionsMask )
    {
      ProcessInformation[1] = 3343152LL;
      ProcessInformation[0] = 0x3333333333333307LL;
      if ( dwLength >= 8 )
      {
        memset_0(lpBuffer, 0, dwLength);
        v17 = 0;
        v18 = (8 * dwLength) >> 2;
        if ( v18 )
        {
          do
          {
            v19 = (4 * v17) & 0x3F;
            v20 = (unsigned __int64)(4 * v17) >> 6;
            if ( ((ProcessInformation[v20] >> v19) & 3) != 0 )
              *((_QWORD *)lpBuffer + v20) = ((unsigned __int64)(v17 < 0x1E ? 3 : 0) << v19) | *((_QWORD *)lpBuffer + v20) & ~(15LL << v19);
            ++v17;
          }
          while ( v17 < v18 );
        }
        return 1;
      }
      goto LABEL_26;
    }
    v10 = 0;
    if ( MitigationPolicy == ProcessDEPPolicy )
    {
      if ( dwLength == 8 )
      {
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &v23, 4u, 0LL);
        if ( InformationProcess >= 0 )
        {
          v16 = v23;
          if ( (v23 & 2) == 0 )
          {
            v10 = 1;
            if ( (v23 & 4) != 0 )
              v10 = 3;
          }
          *(_DWORD *)lpBuffer = v10;
          if ( (v16 & 8) != 0 )
            *((_BYTE *)lpBuffer + 4) = 1;
          return 1;
        }
        goto LABEL_36;
      }
      goto LABEL_26;
    }
    v11 = MitigationPolicy - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v14 = v12 - 1;
        if ( v14 )
        {
          if ( v14 != 1 || dwLength != 4 )
            goto LABEL_26;
          LODWORD(ProcessInformation[0]) = 4;
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_26;
          LODWORD(ProcessInformation[0]) = 3;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_26;
        LODWORD(ProcessInformation[0]) = 2;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_26;
      LODWORD(ProcessInformation[0]) = 1;
    }
LABEL_6:
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, ProcessInformation, 8u, 0LL);
    if ( InformationProcess >= 0 )
    {
      *(_DWORD *)lpBuffer = HIDWORD(ProcessInformation[0]);
      return 1;
    }
LABEL_36:
    v15 = InformationProcess;
    goto LABEL_37;
  }
  v6 = MitigationPolicy - 6;
  if ( !v6 )
  {
    if ( dwLength != 4 )
      goto LABEL_26;
    LODWORD(ProcessInformation[0]) = 6;
    goto LABEL_6;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v13 = v7 - 1;
    if ( v13 )
    {
      v21 = v13 - 1;
      if ( v21 )
      {
        if ( v21 != 1 || dwLength != 4 )
          goto LABEL_26;
        LODWORD(ProcessInformation[0]) = 10;
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_26;
        LODWORD(ProcessInformation[0]) = 9;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_26;
      LODWORD(ProcessInformation[0]) = 8;
    }
    goto LABEL_6;
  }
  if ( dwLength == 4 )
  {
    LODWORD(ProcessInformation[0]) = 7;
    goto LABEL_6;
  }
LABEL_26:
  v15 = -1073741811;
LABEL_37:
  BaseSetLastNTError(v15);
  return 0;
}
