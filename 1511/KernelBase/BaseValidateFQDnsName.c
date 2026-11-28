/*
 * XREFs of BaseValidateFQDnsName @ 0x1800523D0
 * Callers:
 *     BaseValidateDns @ 0x180051BF4 (BaseValidateDns.c)
 * Callees:
 *     FreeLibrary @ 0x18000C960 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18001C610 (LoadLibraryExW.c)
 *     GetProcAddressForCaller @ 0x180052460 (GetProcAddressForCaller.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall BaseValidateFQDnsName(__int64 a1)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  __int64 (__fastcall *ProcAddressForCaller)(__int64, __int64); // rax
  int v5; // edi
  ULONG v7; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Library = LoadLibraryExW(L"DNSAPI.DLL", 0LL, 0);
  v3 = Library;
  if ( Library )
  {
    ProcAddressForCaller = (__int64 (__fastcall *)(__int64, __int64))GetProcAddressForCaller(
                                                                       Library,
                                                                       "DnsValidateName_W",
                                                                       retaddr);
    if ( ProcAddressForCaller )
    {
      v5 = ProcAddressForCaller(a1, 2LL);
      FreeLibrary(v3);
      if ( !v5 || v5 == 9556 )
        return 1LL;
      v7 = 87;
    }
    else
    {
      FreeLibrary(v3);
      v7 = 1154;
    }
  }
  else
  {
    v7 = 1157;
  }
  RtlSetLastWin32Error(v7);
  return 0LL;
}
