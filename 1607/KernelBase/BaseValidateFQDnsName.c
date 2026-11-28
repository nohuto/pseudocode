/*
 * XREFs of BaseValidateFQDnsName @ 0x1800CAB0C
 * Callers:
 *     BaseValidateDns @ 0x1800CA944 (BaseValidateDns.c)
 * Callees:
 *     FreeLibrary @ 0x180017BF0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18002F120 (LoadLibraryExW.c)
 *     GetProcAddressForCaller @ 0x18005AB10 (GetProcAddressForCaller.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BaseValidateFQDnsName(__int64 a1)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  ULONG v4; // ecx
  __int64 (__fastcall *ProcAddressForCaller)(__int64, __int64); // rax
  int v7; // edi
  PVOID *retaddr; // [rsp+28h] [rbp+0h]

  Library = LoadLibraryExW(L"DNSAPI.DLL", 0LL, 0);
  v3 = Library;
  if ( !Library )
  {
    v4 = 1157;
LABEL_3:
    RtlSetLastWin32Error(v4);
    return 0LL;
  }
  ProcAddressForCaller = (__int64 (__fastcall *)(__int64, __int64))GetProcAddressForCaller(
                                                                     (__int64)Library,
                                                                     "DnsValidateName_W",
                                                                     retaddr);
  if ( !ProcAddressForCaller )
  {
    FreeLibrary(v3);
    v4 = 1154;
    goto LABEL_3;
  }
  v7 = ProcAddressForCaller(a1, 2LL);
  FreeLibrary(v3);
  if ( v7 && v7 != 9556 )
  {
    v4 = 87;
    goto LABEL_3;
  }
  return 1LL;
}
