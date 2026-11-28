/*
 * XREFs of GetProcAddressForCaller @ 0x180052460
 * Callers:
 *     CreateRemoteThreadEx @ 0x180022810 (CreateRemoteThreadEx.c)
 *     BaseSetDnsDomain @ 0x1800521D4 (BaseSetDnsDomain.c)
 *     BaseValidateFQDnsName @ 0x1800523D0 (BaseValidateFQDnsName.c)
 *     DefineDosDeviceW @ 0x180070910 (DefineDosDeviceW.c)
 *     BaseSetDnsName @ 0x1800C8298 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180028844 (BasepMapModuleHandle.c)
 */

PVOID __fastcall GetProcAddressForCaller(__int64 a1, const CHAR *a2, PVOID *a3)
{
  int v6; // ebx
  PVOID ImageBaseAddress; // rcx
  NTSTATUS ProcedureAddressForCaller; // eax
  PVOID v9; // rax
  PVOID *v10; // r8
  NTSTATUS v11; // ecx
  PVOID v12; // rcx
  PVOID result; // rax
  _STRING v14; // [rsp+30h] [rbp-18h] BYREF
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned __int64)a2 <= 0xFFFF )
  {
    v9 = BasepMapModuleHandle(a1, 0);
    v6 = 0;
    ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(v9, 0LL, (ULONG)a2, &ProcedureAddress, 0, v10);
  }
  else
  {
    RtlInitString(&v14, a2);
    v6 = 0;
    if ( a1 )
    {
      ImageBaseAddress = 0LL;
      if ( (a1 & 3) == 0 )
        ImageBaseAddress = (PVOID)a1;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(ImageBaseAddress, &v14, 0, &ProcedureAddress, 0, a3);
  }
  if ( ProcedureAddressForCaller < 0 )
  {
    v11 = ProcedureAddressForCaller;
LABEL_18:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( a1 )
  {
    v12 = 0LL;
    if ( (a1 & 3) == 0 )
      v12 = (PVOID)a1;
  }
  else
  {
    v12 = NtCurrentPeb()->ImageBaseAddress;
  }
  result = ProcedureAddress;
  if ( ProcedureAddress == v12 )
  {
    LOBYTE(v6) = (unsigned __int64)a2 > 0xFFFF;
    v11 = v6 - 1073741512;
    goto LABEL_18;
  }
  return result;
}
