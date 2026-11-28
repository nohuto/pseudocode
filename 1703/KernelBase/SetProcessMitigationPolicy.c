/*
 * XREFs of SetProcessMitigationPolicy @ 0x180076DC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessMitigationPolicy(PROCESS_MITIGATION_POLICY MitigationPolicy, PVOID lpBuffer, SIZE_T dwLength)
{
  __int32 v3; // ecx
  NTSTATUS v4; // eax
  __int32 v6; // ecx
  __int32 v7; // ecx
  NTSTATUS v8; // ecx
  __int32 v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  int ProcessInformation; // [rsp+48h] [rbp+28h] BYREF
  int v13; // [rsp+4Ch] [rbp+2Ch]

  if ( MitigationPolicy == ProcessExtensionPointDisablePolicy )
  {
    if ( dwLength == 4 )
    {
      ProcessInformation = 6;
      goto LABEL_9;
    }
LABEL_17:
    v8 = -1073741811;
    goto LABEL_16;
  }
  if ( MitigationPolicy > ProcessExtensionPointDisablePolicy )
  {
    v9 = MitigationPolicy - 7;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 && dwLength == 4 )
          {
            ProcessInformation = 10;
            goto LABEL_9;
          }
        }
        else if ( dwLength == 4 )
        {
          ProcessInformation = 9;
          goto LABEL_9;
        }
      }
      else if ( dwLength == 4 )
      {
        ProcessInformation = 8;
        goto LABEL_9;
      }
    }
    else if ( dwLength == 4 )
    {
      ProcessInformation = 7;
      goto LABEL_9;
    }
    goto LABEL_17;
  }
  if ( MitigationPolicy == ProcessDEPPolicy )
  {
    v8 = -1073741637;
    goto LABEL_16;
  }
  v3 = MitigationPolicy - 1;
  if ( v3 )
  {
    v6 = v3 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 && dwLength == 4 )
        {
          ProcessInformation = 4;
          goto LABEL_9;
        }
      }
      else if ( dwLength == 4 )
      {
        ProcessInformation = 3;
        goto LABEL_9;
      }
    }
    else if ( dwLength == 4 )
    {
      ProcessInformation = 2;
      goto LABEL_9;
    }
    goto LABEL_17;
  }
  if ( dwLength != 4 )
    goto LABEL_17;
  ProcessInformation = 1;
LABEL_9:
  v13 = *(_DWORD *)lpBuffer;
  v4 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMitigationPolicy, &ProcessInformation, 8u);
  if ( v4 >= 0 )
    return 1;
  v8 = v4;
LABEL_16:
  BaseSetLastNTError(v8);
  return 0;
}
