/*
 * XREFs of BaseSetDnsDomain @ 0x1800CA5B8
 * Callers:
 *     SetComputerNameEx2W @ 0x1800C84D0 (SetComputerNameEx2W.c)
 * Callees:
 *     FreeLibrary @ 0x180017BF0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18002F120 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x18005AB10 (GetProcAddressForCaller.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     BaseSetNameInReg @ 0x1800CA810 (BaseSetNameInReg.c)
 */

__int64 __fastcall BaseSetDnsDomain(_WORD *Data)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  PVOID ProcAddressForCaller; // rax
  int v6; // edi
  NTSTATUS v7; // eax
  PVOID *retaddr; // [rsp+28h] [rbp+0h]

  if ( *Data )
  {
    Library = LoadLibraryExW(L"DNSAPI.DLL", 0LL, 0);
    v3 = Library;
    if ( !Library )
      return 0LL;
    ProcAddressForCaller = GetProcAddressForCaller((__int64)Library, "DnsValidateName_W", retaddr);
    if ( !ProcAddressForCaller )
    {
      FreeLibrary(v3);
      return 0LL;
    }
    v6 = ((__int64 (__fastcall *)(_WORD *, _QWORD))ProcAddressForCaller)(Data, 0LL);
    FreeLibrary(v3);
  }
  else
  {
    v6 = 0;
  }
  if ( v6 && v6 != 9556 )
  {
    v7 = -1073741811;
LABEL_12:
    BaseSetLastNTError(v7);
    return 0LL;
  }
  v7 = BaseSetNameInReg(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"NV Domain",
         Data);
  if ( v7 < 0 )
    goto LABEL_12;
  return 1LL;
}
