/*
 * XREFs of DefineDosDeviceW @ 0x180072800
 * Callers:
 *     <none>
 * Callees:
 *     FreeLibrary @ 0x180017BF0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18002F120 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     GetProcAddressForCaller @ 0x18005AB10 (GetProcAddressForCaller.c)
 *     CsrBasepDefineDosDevice @ 0x180072A24 (CsrBasepDefineDosDevice.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall DefineDosDeviceW(DWORD dwFlags, LPCWSTR lpDeviceName, LPCWSTR lpTargetPath)
{
  char v5; // si
  NTSTATUS inited; // eax
  int v8; // edi
  NTSTATUS v9; // ecx
  unsigned int v10; // ecx
  HMODULE Library; // rax
  HMODULE v12; // rdi
  void (__fastcall *ProcAddressForCaller)(__int64, int *, __int64, _QWORD, int *); // rax
  int v14; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+38h] [rbp-48h] BYREF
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
    goto LABEL_18;
  if ( lpTargetPath )
  {
    if ( (dwFlags & 1) == 0 )
    {
      if ( RtlDosPathNameToNtPathName_U(lpTargetPath, &UnicodeString, 0LL, 0LL) )
        goto LABEL_11;
      v9 = -1073741773;
LABEL_19:
      BaseSetLastNTError(v9);
      return 0;
    }
    inited = RtlInitUnicodeStringEx(&UnicodeString, lpTargetPath);
    if ( inited >= 0 )
      goto LABEL_11;
LABEL_18:
    v9 = inited;
    goto LABEL_19;
  }
  RtlInitUnicodeString(&UnicodeString, 0LL);
LABEL_11:
  v8 = CsrBasepDefineDosDevice(dwFlags, &DestinationString, &UnicodeString);
  if ( UnicodeString.Length && (dwFlags & 1) == 0 )
    RtlFreeUnicodeString(&UnicodeString);
  if ( v8 < 0 )
  {
    v9 = v8;
    goto LABEL_19;
  }
  if ( (dwFlags & 8) == 0 && DestinationString.Length == 4 && DestinationString.Buffer[1] == 58 )
  {
    v10 = RtlUpcaseUnicodeChar(*DestinationString.Buffer) - 65;
    if ( v10 < 0x1A && !v5 )
    {
      v17 = 20;
      v18 = 2LL;
      v20 = 2;
      v19 = 1 << v10;
      Library = LoadLibraryExW(L"USER32.DLL", 0LL, 0);
      v12 = Library;
      if ( Library )
      {
        ProcAddressForCaller = (void (__fastcall *)(__int64, int *, __int64, _QWORD, int *))GetProcAddressForCaller(
                                                                                              (__int64)Library,
                                                                                              "BroadcastSystemMessageW",
                                                                                              retaddr);
        if ( ProcAddressForCaller )
          ProcAddressForCaller(104LL, &v14, 537LL, (int)(2 * (dwFlags & 2 | 0x4000)), &v17);
      }
      FreeLibrary(v12);
    }
  }
  return 1;
}
