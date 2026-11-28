/*
 * XREFs of DefineDosDeviceW @ 0x18007BE60
 * Callers:
 *     <none>
 * Callees:
 *     FreeLibrary @ 0x180026CA0 (FreeLibrary.c)
 *     GetProcAddressForCaller @ 0x18002AD50 (GetProcAddressForCaller.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     CsrBasepDefineDosDevice @ 0x18007BF68 (CsrBasepDefineDosDevice.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall DefineDosDeviceW(DWORD dwFlags, LPCWSTR lpDeviceName, LPCWSTR lpTargetPath)
{
  char v5; // si
  int inited; // eax
  NTSTATUS v7; // edi
  unsigned int v9; // ecx
  HMODULE v10; // rdi
  int v11; // eax
  USHORT Length; // cx
  bool v13; // zf
  void (__fastcall *ProcAddressForCaller)(__int64, int *, __int64, __int64, int *); // rax
  ULONG LoadFlags; // [rsp+30h] [rbp-19h] BYREF
  int v16; // [rsp+34h] [rbp-15h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-11h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-9h] BYREF
  _UNICODE_STRING Name; // [rsp+50h] [rbp+7h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp+17h] BYREF
  int v21; // [rsp+70h] [rbp+27h] BYREF
  __int64 v22; // [rsp+74h] [rbp+2Bh]
  int v23; // [rsp+7Ch] [rbp+33h]
  __int16 v24; // [rsp+80h] [rbp+37h]
  PVOID *retaddr; // [rsp+A8h] [rbp+5Fh]

  v16 = 8;
  v5 = *(_BYTE *)(BaseStaticServerData + 2868);
  if ( (dwFlags & 0xFFFFFFE0) != 0
    || (dwFlags & 4) != 0 && (dwFlags & 2) == 0
    || !lpTargetPath && (dwFlags & 0x12) == 0
    || (dwFlags & 0x10) != 0 && (!lpDeviceName || lpTargetPath || (dwFlags & 0xD) != 0 || !v5) )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpDeviceName);
  if ( inited < 0 )
    goto LABEL_29;
  if ( !lpTargetPath )
  {
    RtlInitUnicodeString(&NtPathName, 0LL);
    goto LABEL_9;
  }
  if ( (dwFlags & 1) == 0 )
  {
    if ( !RtlDosPathNameToNtPathName_U(lpTargetPath, &NtPathName, 0LL, 0LL) )
    {
      BaseSetLastNTError(-1073741773);
      return 0;
    }
    goto LABEL_9;
  }
  inited = RtlInitUnicodeStringEx(&NtPathName, lpTargetPath);
  if ( inited < 0 )
  {
LABEL_29:
    BaseSetLastNTError(inited);
    return 0;
  }
LABEL_9:
  v7 = CsrBasepDefineDosDevice(dwFlags, &DestinationString, &NtPathName);
  if ( NtPathName.Length && (dwFlags & 1) == 0 )
    RtlFreeUnicodeString(&NtPathName);
  if ( v7 >= 0 )
  {
    if ( (dwFlags & 8) != 0 )
      return 1;
    if ( DestinationString.Length != 4 )
      return 1;
    if ( DestinationString.Buffer[1] != 58 )
      return 1;
    v9 = RtlUpcaseUnicodeChar(*DestinationString.Buffer) - 65;
    if ( v9 >= 0x1A || v5 )
      return 1;
    v21 = 20;
    v22 = 2LL;
    v10 = 0LL;
    v24 = 2;
    v23 = 1 << v9;
    v11 = RtlInitUnicodeStringEx(&Name, L"USER32.DLL");
    if ( v11 >= 0 )
    {
      Length = Name.Length;
      if ( !Name.Length )
        goto LABEL_43;
      do
      {
        if ( Name.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
          break;
        v13 = Length == 2;
        Length -= 2;
        Name.Length = Length;
      }
      while ( !v13 );
      if ( !Length )
      {
LABEL_43:
        BaseSetLastNTError(-1073741811);
        goto LABEL_44;
      }
      BaseAddress = 0LL;
      LoadFlags = 0;
      v11 = LdrLoadDll((PWSTR)1, &LoadFlags, &Name, &BaseAddress);
      if ( v11 >= 0 )
      {
        v10 = (HMODULE)BaseAddress;
        if ( BaseAddress )
        {
          ProcAddressForCaller = (void (__fastcall *)(__int64, int *, __int64, __int64, int *))GetProcAddressForCaller(
                                                                                                 BaseAddress,
                                                                                                 "BroadcastSystemMessageW",
                                                                                                 retaddr);
          if ( ProcAddressForCaller )
            ProcAddressForCaller(104LL, &v16, 537LL, 2 * (dwFlags & 2 | 0x4000LL), &v21);
        }
        goto LABEL_44;
      }
    }
    BaseSetLastNTError(v11);
LABEL_44:
    FreeLibrary(v10);
    return 1;
  }
  BaseSetLastNTError(v7);
  return 0;
}
