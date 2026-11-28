/*
 * XREFs of SetProcessMitigationPolicy @ 0x180071750
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessMitigationPolicy(PROCESS_MITIGATION_POLICY MitigationPolicy, PVOID lpBuffer, SIZE_T dwLength)
{
  __int32 v3; // ecx
  __int32 v4; // ecx
  __int32 v5; // ecx
  NTSTATUS v6; // ecx
  NTSTATUS v7; // eax
  __int32 v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  int v13; // eax
  bool v14; // zf
  char v15; // al
  int ProcessInformation; // [rsp+48h] [rbp+28h] BYREF
  int v17; // [rsp+4Ch] [rbp+2Ch]

  if ( MitigationPolicy > ProcessExtensionPointDisablePolicy )
  {
    v9 = MitigationPolicy - 8;
    if ( !v9 )
    {
      if ( dwLength != 4 )
        goto LABEL_15;
      ProcessInformation = 8;
      goto LABEL_45;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      if ( dwLength != 4 )
        goto LABEL_15;
      ProcessInformation = 9;
      goto LABEL_45;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      if ( dwLength != 4 )
        goto LABEL_15;
      ProcessInformation = 10;
      goto LABEL_45;
    }
    v12 = v11 - 6;
    if ( !v12 )
    {
      if ( dwLength != 4 )
        goto LABEL_15;
      ProcessInformation = 16;
      goto LABEL_45;
    }
    if ( v12 != 1 )
      goto LABEL_15;
    if ( dwLength != 4 )
      goto LABEL_15;
    v13 = *(_DWORD *)lpBuffer;
    if ( (*(_DWORD *)lpBuffer & 0xFFFFFFFE) != 0 )
      goto LABEL_15;
    if ( KernelBaseAssemblyManifestIgnoreImpersonatedDeviceMap )
    {
      v14 = (v13 & 1) == 0;
      if ( (v13 & 1) == 0 )
      {
        v6 = -1073741790;
        goto LABEL_19;
      }
    }
    else
    {
      v14 = (v13 & 1) == 0;
    }
    v15 = KernelBaseAssemblyManifestIgnoreImpersonatedDeviceMap;
    if ( !v14 )
      v15 = 1;
    KernelBaseAssemblyManifestIgnoreImpersonatedDeviceMap = v15;
    return 1;
  }
  if ( MitigationPolicy == ProcessExtensionPointDisablePolicy )
  {
    if ( dwLength != 4 )
      goto LABEL_15;
    ProcessInformation = 6;
    goto LABEL_45;
  }
  if ( MitigationPolicy == ProcessDEPPolicy )
  {
    v6 = -1073741637;
    goto LABEL_19;
  }
  v3 = MitigationPolicy - 1;
  if ( !v3 )
  {
    if ( dwLength != 4 )
      goto LABEL_15;
    v17 = *(_DWORD *)lpBuffer;
    ProcessInformation = 1;
    v7 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMitigationPolicy, &ProcessInformation, 8u);
    if ( v7 < 0 )
    {
LABEL_17:
      v6 = v7;
      goto LABEL_19;
    }
    return 1;
  }
  v4 = v3 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 1 && dwLength == 4 )
      {
        ProcessInformation = 4;
        goto LABEL_45;
      }
LABEL_15:
      v6 = -1073741811;
LABEL_19:
      BaseSetLastNTError(v6);
      return 0;
    }
    if ( dwLength != 4 )
      goto LABEL_15;
    ProcessInformation = 3;
  }
  else
  {
    if ( dwLength != 4 )
      goto LABEL_15;
    ProcessInformation = 2;
  }
LABEL_45:
  v17 = *(_DWORD *)lpBuffer;
  v7 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMitigationPolicy, &ProcessInformation, 8u);
  if ( v7 < 0 )
    goto LABEL_17;
  return 1;
}
