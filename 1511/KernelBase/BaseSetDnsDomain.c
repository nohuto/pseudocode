/*
 * XREFs of BaseSetDnsDomain @ 0x1800521D4
 * Callers:
 *     SetComputerNameEx2W @ 0x180051B10 (SetComputerNameEx2W.c)
 * Callees:
 *     FreeLibrary @ 0x18000C960 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18001C610 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x180052460 (GetProcAddressForCaller.c)
 *     BaseSetNameInReg @ 0x18005254C (BaseSetNameInReg.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall BaseSetDnsDomain(_WORD *Data)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  __int64 (__fastcall *ProcAddressForCaller)(_WORD *, _QWORD); // rax
  int v5; // edi
  NTSTATUS v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *Data )
  {
    Library = LoadLibraryExW(L"DNSAPI.DLL", 0LL, 0);
    v3 = Library;
    if ( !Library )
      return 0LL;
    ProcAddressForCaller = (__int64 (__fastcall *)(_WORD *, _QWORD))GetProcAddressForCaller(
                                                                      Library,
                                                                      "DnsValidateName_W",
                                                                      retaddr);
    if ( !ProcAddressForCaller )
    {
      FreeLibrary(v3);
      return 0LL;
    }
    v5 = ProcAddressForCaller(Data, 0LL);
    FreeLibrary(v3);
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 || v5 == 9556 )
  {
    v6 = BaseSetNameInReg(
           L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
           L"NV Domain",
           Data);
    if ( v6 >= 0 )
      return 1LL;
  }
  else
  {
    v6 = -1073741811;
  }
  BaseSetLastNTError(v6);
  return 0LL;
}
