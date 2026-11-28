/*
 * XREFs of GetProcAddress @ 0x18002B470
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x18002B350 (CreateSortVersionDllTableEntry.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180044320 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     RtlAreLongPathsEnabled @ 0x1800472C8 (RtlAreLongPathsEnabled.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18004F464 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x1800B69C0 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z @ 0x1800B6A10 (-RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z.c)
 *     LoadCodePageAsDLL @ 0x1800BEC74 (LoadCodePageAsDLL.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800D9C14 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x18002B53C (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  PVOID v3; // rbx
  PVOID ImageBaseAddress; // rcx
  ULONG v5; // r8d
  _STRING *p_DestinationString; // rdx
  NTSTATUS ProcedureAddressForCaller; // eax
  FARPROC result; // rax
  __int64 v9; // rcx
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  PVOID *Callback; // [rsp+48h] [rbp+0h]
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  v3 = hModule;
  if ( (unsigned __int64)lpProcName <= 0xFFFF )
  {
    ImageBaseAddress = (PVOID)BasepMapModuleHandle(hModule, 0LL);
    p_DestinationString = 0LL;
    v5 = (unsigned int)lpProcName;
  }
  else
  {
    RtlInitString(&DestinationString, lpProcName);
    if ( v3 )
    {
      if ( ((unsigned __int8)v3 & 3) != 0 )
        ImageBaseAddress = 0LL;
      else
        ImageBaseAddress = v3;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    v5 = 0;
    p_DestinationString = &DestinationString;
  }
  ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                ImageBaseAddress,
                                p_DestinationString,
                                v5,
                                &ProcedureAddress,
                                0,
                                Callback);
  if ( ProcedureAddressForCaller < 0 )
  {
    v9 = (unsigned int)ProcedureAddressForCaller;
LABEL_14:
    BaseSetLastNTError(v9);
    return 0LL;
  }
  if ( v3 )
  {
    if ( ((unsigned __int8)v3 & 3) != 0 )
      v3 = 0LL;
  }
  else
  {
    v3 = NtCurrentPeb()->ImageBaseAddress;
  }
  result = (FARPROC)ProcedureAddress;
  if ( ProcedureAddress == v3 )
  {
    v9 = (unsigned int)((unsigned __int64)lpProcName > 0xFFFF) - 1073741512;
    goto LABEL_14;
  }
  return result;
}
