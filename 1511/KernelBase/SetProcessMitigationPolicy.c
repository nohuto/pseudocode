/*
 * XREFs of SetProcessMitigationPolicy @ 0x18006EAD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessMitigationPolicy(PROCESS_MITIGATION_POLICY MitigationPolicy, PVOID lpBuffer, SIZE_T dwLength)
{
  __int32 v3; // ecx
  __int32 v4; // ecx
  __int32 v5; // ecx
  NTSTATUS v6; // eax
  __int32 v8; // ecx
  int v9; // ecx
  NTSTATUS v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int ProcessInformation; // [rsp+48h] [rbp+28h] BYREF
  int v14; // [rsp+4Ch] [rbp+2Ch]

  if ( MitigationPolicy == ProcessDEPPolicy )
  {
    v10 = -1073741637;
    goto LABEL_16;
  }
  v3 = MitigationPolicy - 1;
  if ( !v3 )
  {
    if ( dwLength == 4 )
    {
      ProcessInformation = 1;
      goto LABEL_7;
    }
LABEL_17:
    v10 = -1073741811;
    goto LABEL_16;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    if ( dwLength == 4 )
    {
      ProcessInformation = 2;
      goto LABEL_7;
    }
    goto LABEL_17;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v8 = v5 - 1;
    if ( v8 )
    {
      v9 = v8 - 2;
      if ( v9 )
      {
        v11 = v9 - 2;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 && dwLength == 4 )
            {
              ProcessInformation = 10;
              goto LABEL_7;
            }
          }
          else if ( dwLength == 4 )
          {
            ProcessInformation = 9;
            goto LABEL_7;
          }
        }
        else if ( dwLength == 4 )
        {
          ProcessInformation = 8;
          goto LABEL_7;
        }
      }
      else if ( dwLength == 4 )
      {
        ProcessInformation = 6;
        goto LABEL_7;
      }
    }
    else if ( dwLength == 4 )
    {
      ProcessInformation = 4;
      goto LABEL_7;
    }
    goto LABEL_17;
  }
  if ( dwLength != 4 )
    goto LABEL_17;
  ProcessInformation = 3;
LABEL_7:
  v14 = *(_DWORD *)lpBuffer;
  v6 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMitigationPolicy, &ProcessInformation, 8u);
  if ( v6 >= 0 )
    return 1;
  v10 = v6;
LABEL_16:
  BaseSetLastNTError(v10);
  return 0;
}
