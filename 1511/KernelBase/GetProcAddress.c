/*
 * XREFs of GetProcAddress @ 0x180038160
 * Callers:
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180035F6C (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     CreateSortVersionDllTableEntry @ 0x180038044 (CreateSortVersionDllTableEntry.c)
 *     LoadCodePageAsDLL @ 0x1800AACE0 (LoadCodePageAsDLL.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180028844 (BasepMapModuleHandle.c)
 */

FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  void *ImageBaseAddress; // rcx
  _STRING *p_DestinationString; // rdx
  ULONG v6; // r8d
  NTSTATUS ProcedureAddressForCaller; // eax
  NTSTATUS v8; // ecx
  PVOID v9; // rcx
  FARPROC result; // rax
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  PVOID *Callback; // [rsp+48h] [rbp+0h]
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned __int64)lpProcName <= 0xFFFF )
  {
    ImageBaseAddress = BasepMapModuleHandle((__int64)hModule, 0);
    p_DestinationString = 0LL;
    v6 = (unsigned int)lpProcName;
  }
  else
  {
    RtlInitString(&DestinationString, lpProcName);
    if ( hModule )
    {
      ImageBaseAddress = 0LL;
      p_DestinationString = &DestinationString;
      if ( ((unsigned __int8)hModule & 3) == 0 )
        ImageBaseAddress = hModule;
      v6 = 0;
    }
    else
    {
      p_DestinationString = &DestinationString;
      v6 = 0;
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
  }
  ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                ImageBaseAddress,
                                p_DestinationString,
                                v6,
                                &ProcedureAddress,
                                0,
                                Callback);
  if ( ProcedureAddressForCaller < 0 )
  {
    v8 = ProcedureAddressForCaller;
LABEL_17:
    BaseSetLastNTError(v8);
    return 0LL;
  }
  if ( hModule )
  {
    v9 = 0LL;
    if ( ((unsigned __int8)hModule & 3) == 0 )
      v9 = hModule;
  }
  else
  {
    v9 = NtCurrentPeb()->ImageBaseAddress;
  }
  result = (FARPROC)ProcedureAddress;
  if ( ProcedureAddress == v9 )
  {
    v8 = ((unsigned __int64)lpProcName > 0xFFFF) - 1073741512;
    goto LABEL_17;
  }
  return result;
}
