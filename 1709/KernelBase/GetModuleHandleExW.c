/*
 * XREFs of GetModuleHandleExW @ 0x18005D410
 * Callers:
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1800B66C0 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800D7410 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetModuleHandleExW(DWORD dwFlags, LPCWSTR lpModuleName, HMODULE *phModule)
{
  char v5; // si
  int v6; // eax
  int v7; // eax
  HMODULE v8; // rcx
  NTSTATUS v9; // ebx
  NTSTATUS v11; // eax
  NTSTATUS DllHandle; // eax
  NTSTATUS v13; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID BaseOfImage; // [rsp+50h] [rbp+18h] BYREF

  v5 = dwFlags;
  if ( phModule )
    *phModule = 0LL;
  if ( (dwFlags & 0xFFFFFFF8) != 0 )
  {
    v13 = -1073741585;
    goto LABEL_24;
  }
  if ( (dwFlags & 3) == 3 )
  {
    v13 = -1073741585;
LABEL_24:
    BaseSetLastNTError(v13);
    v6 = 1;
    goto LABEL_9;
  }
  if ( !lpModuleName && (dwFlags & 4) != 0 )
  {
    v13 = -1073741585;
    goto LABEL_24;
  }
  if ( !phModule )
  {
    v13 = -1073741584;
    goto LABEL_24;
  }
  if ( lpModuleName )
  {
    v6 = 3;
  }
  else
  {
    v6 = 2;
    *phModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  }
LABEL_9:
  v7 = v6 - 2;
  if ( !v7 )
    return 1;
  if ( v7 != 1 )
    return 0;
  if ( (v5 & 4) != 0 )
  {
    BaseOfImage = RtlPcToFileHeader((PVOID)lpModuleName, &BaseOfImage);
    v8 = (HMODULE)BaseOfImage;
    if ( BaseOfImage )
    {
      v9 = 0;
      goto LABEL_14;
    }
    v9 = -1073741515;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, lpModuleName);
    DllHandle = LdrGetDllHandle(0LL, 0LL, &DestinationString, &BaseOfImage);
    v8 = (HMODULE)BaseOfImage;
    v9 = DllHandle;
    if ( DllHandle >= 0 )
    {
LABEL_14:
      if ( (v5 & 2) == 0 )
      {
        v11 = LdrAddRefDll(v5 & 1, v8);
        v8 = (HMODULE)BaseOfImage;
        v9 = v11;
      }
    }
  }
  if ( v9 < 0 )
  {
    BaseSetLastNTError(v9);
    v8 = 0LL;
  }
  if ( phModule )
    *phModule = v8;
  return v9 >= 0;
}
