/*
 * XREFs of SetProcessMitigationPolicy @ 0x180077240
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessMitigationPolicy(PROCESS_MITIGATION_POLICY MitigationPolicy, PVOID lpBuffer, SIZE_T dwLength)
{
  __int32 v3; // ecx
  __int32 v4; // ecx
  NTSTATUS v5; // eax
  NTSTATUS v7; // ecx
  __int32 v8; // ecx
  __int32 v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  int ProcessInformation; // [rsp+48h] [rbp+28h] BYREF
  int v14; // [rsp+4Ch] [rbp+2Ch]

  if ( MitigationPolicy == ProcessExtensionPointDisablePolicy )
  {
    if ( dwLength == 4 )
    {
      ProcessInformation = 6;
      goto LABEL_10;
    }
LABEL_28:
    v7 = -1073741811;
    goto LABEL_13;
  }
  if ( MitigationPolicy > ProcessExtensionPointDisablePolicy )
  {
    v8 = MitigationPolicy - 7;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v11 = v9 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 3 && dwLength == 4 )
            {
              ProcessInformation = 13;
              goto LABEL_10;
            }
          }
          else if ( dwLength == 4 )
          {
            ProcessInformation = 10;
            goto LABEL_10;
          }
        }
        else if ( dwLength == 4 )
        {
          ProcessInformation = 9;
          goto LABEL_10;
        }
      }
      else if ( dwLength == 4 )
      {
        ProcessInformation = 8;
        goto LABEL_10;
      }
    }
    else if ( dwLength == 4 )
    {
      ProcessInformation = 7;
      goto LABEL_10;
    }
    goto LABEL_28;
  }
  if ( MitigationPolicy == ProcessDEPPolicy )
  {
    v7 = -1073741637;
    goto LABEL_13;
  }
  v3 = MitigationPolicy - 1;
  if ( !v3 )
  {
    if ( dwLength == 4 )
    {
      ProcessInformation = 1;
      goto LABEL_10;
    }
    goto LABEL_28;
  }
  v4 = v3 - 1;
  if ( v4 )
  {
    v10 = v4 - 1;
    if ( v10 )
    {
      if ( v10 == 1 && dwLength == 4 )
      {
        ProcessInformation = 4;
        goto LABEL_10;
      }
    }
    else if ( dwLength == 4 )
    {
      ProcessInformation = 3;
      goto LABEL_10;
    }
    goto LABEL_28;
  }
  if ( dwLength != 4 )
    goto LABEL_28;
  ProcessInformation = 2;
LABEL_10:
  v14 = *(_DWORD *)lpBuffer;
  v5 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMitigationPolicy, &ProcessInformation, 8u);
  if ( v5 >= 0 )
    return 1;
  v7 = v5;
LABEL_13:
  BaseSetLastNTError(v7);
  return 0;
}
