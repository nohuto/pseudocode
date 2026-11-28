/*
 * XREFs of GetProcAddressForCaller @ 0x18005AB10
 * Callers:
 *     CreateRemoteThreadEx @ 0x18005C7D0 (CreateRemoteThreadEx.c)
 *     DefineDosDeviceW @ 0x180072800 (DefineDosDeviceW.c)
 *     BaseSetDnsDomain @ 0x1800CA5B8 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x1800CA688 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x1800CAB0C (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180032994 (BasepMapModuleHandle.c)
 */

PVOID __fastcall GetProcAddressForCaller(__int64 DllHandle, const CHAR *a2, PVOID *a3)
{
  int v6; // ebx
  PVOID ImageBaseAddress; // rcx
  NTSTATUS ProcedureAddressForCaller; // eax
  PVOID v9; // rax
  NTSTATUS v11; // ecx
  PVOID v12; // rax
  PVOID *v13; // r8
  _STRING ProcedureName; // [rsp+30h] [rbp-18h] BYREF
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned __int64)a2 <= 0xFFFF )
  {
    v12 = BasepMapModuleHandle(DllHandle, 0);
    v6 = 0;
    ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(v12, 0LL, (ULONG)a2, &ProcedureAddress, 0, v13);
  }
  else
  {
    RtlInitString(&ProcedureName, a2);
    v6 = 0;
    if ( DllHandle )
    {
      ImageBaseAddress = 0LL;
      if ( (DllHandle & 3) == 0 )
        ImageBaseAddress = (PVOID)DllHandle;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                  ImageBaseAddress,
                                  &ProcedureName,
                                  0,
                                  &ProcedureAddress,
                                  0,
                                  a3);
  }
  if ( ProcedureAddressForCaller < 0 )
  {
    v11 = ProcedureAddressForCaller;
  }
  else
  {
    if ( DllHandle )
    {
      v9 = 0LL;
      if ( (DllHandle & 3) == 0 )
        v9 = (PVOID)DllHandle;
    }
    else
    {
      v9 = NtCurrentPeb()->ImageBaseAddress;
    }
    if ( ProcedureAddress != v9 )
      return ProcedureAddress;
    LOBYTE(v6) = (unsigned __int64)a2 > 0xFFFF;
    v11 = v6 - 1073741512;
  }
  BaseSetLastNTError(v11);
  return 0LL;
}
