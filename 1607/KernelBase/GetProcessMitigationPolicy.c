/*
 * XREFs of GetProcessMitigationPolicy @ 0x180060610
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetProcessMitigationPolicy(
        HANDLE hProcess,
        PROCESS_MITIGATION_POLICY MitigationPolicy,
        PVOID lpBuffer,
        SIZE_T dwLength)
{
  int v5; // edi
  __int32 v6; // edx
  __int32 v7; // edx
  __int32 v8; // edx
  __int32 v9; // edx
  NTSTATUS v10; // ecx
  NTSTATUS InformationProcess; // eax
  char v13; // cl
  __int32 v14; // edx
  __int32 v15; // edx
  __int32 v16; // edx
  __int32 v17; // edx
  int v18; // edx
  _DWORD v19[4]; // [rsp+30h] [rbp-10h] BYREF
  int ProcessInformation; // [rsp+58h] [rbp+18h] BYREF

  if ( MitigationPolicy > ProcessExtensionPointDisablePolicy )
  {
    v14 = MitigationPolicy - 7;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 6;
            if ( v18 )
            {
              if ( v18 == 1 && dwLength == 4 )
              {
                if ( KernelBaseAssemblyManifestIgnoreImpersonatedDeviceMap )
                  *(_DWORD *)lpBuffer |= 1u;
                else
                  *(_DWORD *)lpBuffer &= ~1u;
                return 1;
              }
              goto LABEL_20;
            }
            if ( dwLength != 4 )
              goto LABEL_20;
            v19[0] = 16;
          }
          else
          {
            if ( dwLength != 4 )
              goto LABEL_20;
            v19[0] = 10;
          }
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_20;
          v19[0] = 9;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_20;
        v19[0] = 8;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_20;
      v19[0] = 7;
    }
LABEL_51:
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, v19, 8u, 0LL);
    if ( InformationProcess >= 0 )
    {
      *(_DWORD *)lpBuffer = v19[1];
      return 1;
    }
    goto LABEL_23;
  }
  if ( MitigationPolicy == ProcessExtensionPointDisablePolicy )
  {
    if ( dwLength != 4 )
      goto LABEL_20;
    v19[0] = 6;
    goto LABEL_51;
  }
  v5 = 0;
  if ( MitigationPolicy == ProcessDEPPolicy )
  {
    if ( dwLength == 8 )
    {
      InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &ProcessInformation, 4u, 0LL);
      if ( InformationProcess >= 0 )
      {
        v13 = ProcessInformation;
        if ( (ProcessInformation & 2) == 0 )
        {
          v5 = 1;
          if ( (ProcessInformation & 4) != 0 )
            v5 = 3;
        }
        *(_DWORD *)lpBuffer = v5;
        if ( (v13 & 8) != 0 )
          *((_BYTE *)lpBuffer + 4) = 1;
        return 1;
      }
LABEL_23:
      v10 = InformationProcess;
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  v6 = MitigationPolicy - 1;
  if ( !v6 )
  {
    if ( dwLength != 4 )
      goto LABEL_20;
    v19[0] = 1;
    goto LABEL_51;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( dwLength != 4 )
      goto LABEL_20;
    v19[0] = 2;
    goto LABEL_51;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( dwLength != 4 )
      goto LABEL_20;
    v19[0] = 3;
    goto LABEL_51;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( dwLength == 4 )
    {
      v19[0] = 4;
      goto LABEL_51;
    }
LABEL_20:
    v10 = -1073741811;
LABEL_21:
    BaseSetLastNTError(v10);
    return 0;
  }
  if ( v9 != 1 || dwLength != 8 )
    goto LABEL_20;
  *(_QWORD *)lpBuffer = 0x7777777777777777LL;
  return 1;
}
