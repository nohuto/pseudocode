/*
 * XREFs of DefineDosDeviceW @ 0x180070910
 * Callers:
 *     <none>
 * Callees:
 *     CsrBasepDefineDosDevice @ 0x180005874 (CsrBasepDefineDosDevice.c)
 *     FreeLibrary @ 0x18000C960 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18001C610 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x180052460 (GetProcAddressForCaller.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall DefineDosDeviceW(DWORD dwFlags, LPCWSTR lpDeviceName, LPCWSTR lpTargetPath)
{
  char v5; // si
  NTSTATUS inited; // eax
  NTSTATUS v7; // ecx
  int v8; // edi
  unsigned int v9; // ecx
  HMODULE Library; // rax
  HMODULE v11; // rdi
  void (__fastcall *ProcAddressForCaller)(__int64, int *, __int64, _QWORD, int *); // rax
  int v14; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+5Ch] [rbp-24h]
  int v19; // [rsp+64h] [rbp-1Ch]
  __int16 v20; // [rsp+68h] [rbp-18h]
  PVOID *retaddr; // [rsp+A8h] [rbp+28h]

  v14 = 8;
  v5 = *(_BYTE *)(BaseStaticServerData + 2868);
  if ( (dwFlags & 0xFFFFFFE0) != 0
    || (dwFlags & 6) == 4
    || !lpTargetPath && (dwFlags & 0x12) == 0
    || (dwFlags & 0x10) != 0 && (!lpDeviceName || lpTargetPath || (dwFlags & 0xD) != 0 || !v5) )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpDeviceName);
  if ( inited < 0 )
    goto LABEL_11;
  if ( lpTargetPath )
  {
    if ( (dwFlags & 1) != 0 )
    {
      inited = RtlInitUnicodeStringEx(&NtPathName, lpTargetPath);
      if ( inited < 0 )
      {
LABEL_11:
        v7 = inited;
LABEL_12:
        BaseSetLastNTError(v7);
        return 0;
      }
    }
    else if ( !RtlDosPathNameToNtPathName_U(lpTargetPath, &NtPathName, 0LL, 0LL) )
    {
      v7 = -1073741773;
      goto LABEL_12;
    }
  }
  else
  {
    RtlInitUnicodeString(&NtPathName, 0LL);
  }
  v8 = CsrBasepDefineDosDevice(dwFlags, &DestinationString, &NtPathName);
  if ( NtPathName.Length && (dwFlags & 1) == 0 )
    RtlFreeUnicodeString(&NtPathName);
  if ( v8 < 0 )
  {
    v7 = v8;
    goto LABEL_12;
  }
  if ( (dwFlags & 8) == 0 && DestinationString.Length == 4 && DestinationString.Buffer[1] == 58 )
  {
    v9 = RtlUpcaseUnicodeChar(*DestinationString.Buffer) - 65;
    if ( v9 < 0x1A && !v5 )
    {
      v17 = 20;
      v18 = 2LL;
      v20 = 2;
      v19 = 1 << v9;
      Library = LoadLibraryExW(L"USER32.DLL", 0LL, 0);
      v11 = Library;
      if ( Library )
      {
        ProcAddressForCaller = (void (__fastcall *)(__int64, int *, __int64, _QWORD, int *))GetProcAddressForCaller(
                                                                                              (__int64)Library,
                                                                                              "BroadcastSystemMessageW",
                                                                                              retaddr);
        if ( ProcAddressForCaller )
          ProcAddressForCaller(104LL, &v14, 537LL, (int)(2 * (dwFlags & 2 | 0x4000)), &v17);
      }
      FreeLibrary(v11);
    }
  }
  return 1;
}
