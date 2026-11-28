/*
 * XREFs of GetProcessMitigationPolicy @ 0x18005CD50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetProcessMitigationPolicy(
        HANDLE hProcess,
        PROCESS_MITIGATION_POLICY MitigationPolicy,
        PVOID lpBuffer,
        SIZE_T dwLength)
{
  __int32 v5; // edx
  __int32 v6; // edx
  NTSTATUS InformationProcess; // eax
  int v9; // ebx
  __int32 v10; // edx
  NTSTATUS v11; // ecx
  __int32 v12; // edx
  __int32 v13; // edx
  char v14; // dl
  __int32 v15; // edx
  __int32 v16; // edx
  _DWORD ProcessInformation[4]; // [rsp+30h] [rbp-10h] BYREF
  int v18; // [rsp+58h] [rbp+18h] BYREF

  if ( MitigationPolicy <= ProcessMitigationOptionsMask )
  {
    if ( MitigationPolicy == ProcessMitigationOptionsMask )
    {
      if ( dwLength == 8 )
      {
        *(_QWORD *)lpBuffer = 0x777777777777777LL;
        return 1;
      }
      goto LABEL_16;
    }
    v9 = 0;
    if ( MitigationPolicy == ProcessDEPPolicy )
    {
      if ( dwLength == 8 )
      {
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &v18, 4u, 0LL);
        if ( InformationProcess >= 0 )
        {
          v14 = v18;
          if ( (v18 & 2) == 0 )
          {
            v9 = 1;
            if ( (v18 & 4) != 0 )
              v9 = 3;
          }
          *(_DWORD *)lpBuffer = v9;
          if ( (v14 & 8) != 0 )
            *((_BYTE *)lpBuffer + 4) = 1;
          return 1;
        }
LABEL_33:
        v11 = InformationProcess;
        goto LABEL_34;
      }
      goto LABEL_16;
    }
    v10 = MitigationPolicy - 1;
    if ( v10 )
    {
      v12 = v10 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 != 1 || dwLength != 4 )
            goto LABEL_16;
          ProcessInformation[0] = 4;
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_16;
          ProcessInformation[0] = 3;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_16;
        ProcessInformation[0] = 2;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_16;
      ProcessInformation[0] = 1;
    }
LABEL_6:
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, ProcessInformation, 8u, 0LL);
    if ( InformationProcess >= 0 )
    {
      *(_DWORD *)lpBuffer = ProcessInformation[1];
      return 1;
    }
    goto LABEL_33;
  }
  v5 = MitigationPolicy - 6;
  if ( !v5 )
  {
    if ( dwLength != 4 )
      goto LABEL_16;
    ProcessInformation[0] = 6;
    goto LABEL_6;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v15 = v6 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        if ( v16 != 1 || dwLength != 4 )
          goto LABEL_16;
        ProcessInformation[0] = 10;
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_16;
        ProcessInformation[0] = 9;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_16;
      ProcessInformation[0] = 8;
    }
    goto LABEL_6;
  }
  if ( dwLength == 4 )
  {
    ProcessInformation[0] = 7;
    goto LABEL_6;
  }
LABEL_16:
  v11 = -1073741811;
LABEL_34:
  BaseSetLastNTError(v11);
  return 0;
}
