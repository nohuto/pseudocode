/*
 * XREFs of DefineDosDeviceW @ 0x180075620
 * Callers:
 *     <none>
 * Callees:
 *     GetProcAddressForCaller @ 0x180021300 (GetProcAddressForCaller.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     FreeLibrary @ 0x180040840 (FreeLibrary.c)
 *     CsrBasepDefineDosDevice @ 0x1800758B4 (CsrBasepDefineDosDevice.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall DefineDosDeviceW(DWORD dwFlags, LPCWSTR lpDeviceName, LPCWSTR lpTargetPath)
{
  char v5; // si
  int inited; // eax
  NTSTATUS v8; // edi
  unsigned int v9; // ecx
  HMODULE v10; // rdi
  int v11; // eax
  USHORT Length; // cx
  void (__fastcall *ProcAddressForCaller)(__int64, int *, __int64, __int64, int *); // rax
  __int64 v14; // r9
  bool v15; // zf
  ULONG LoadFlags; // [rsp+30h] [rbp-19h] BYREF
  int v17; // [rsp+34h] [rbp-15h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-11h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-9h] BYREF
  _UNICODE_STRING Name; // [rsp+50h] [rbp+7h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp+17h] BYREF
  int v22; // [rsp+70h] [rbp+27h] BYREF
  __int64 v23; // [rsp+74h] [rbp+2Bh]
  int v24; // [rsp+7Ch] [rbp+33h]
  __int16 v25; // [rsp+80h] [rbp+37h]
  PVOID *retaddr; // [rsp+A8h] [rbp+5Fh]

  v17 = 8;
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
  {
LABEL_18:
    BaseSetLastNTError(inited);
    return 0;
  }
  if ( lpTargetPath )
  {
    if ( (dwFlags & 1) != 0 )
    {
      inited = RtlInitUnicodeStringEx(&UnicodeString, lpTargetPath);
      if ( inited >= 0 )
        goto LABEL_11;
      goto LABEL_18;
    }
    if ( RtlDosPathNameToNtPathName_U(lpTargetPath, &UnicodeString, 0LL, 0LL) )
      goto LABEL_11;
    BaseSetLastNTError(-1073741773);
    return 0;
  }
  RtlInitUnicodeString(&UnicodeString, 0LL);
LABEL_11:
  v8 = CsrBasepDefineDosDevice(dwFlags, &DestinationString, &UnicodeString);
  if ( UnicodeString.Length && (dwFlags & 1) == 0 )
    RtlFreeUnicodeString(&UnicodeString);
  if ( v8 < 0 )
  {
    BaseSetLastNTError(v8);
    return 0;
  }
  if ( (dwFlags & 8) != 0 )
    return 1;
  if ( DestinationString.Length != 4 )
    return 1;
  if ( DestinationString.Buffer[1] != 58 )
    return 1;
  v9 = RtlUpcaseUnicodeChar(*DestinationString.Buffer) - 65;
  if ( v9 >= 0x1A || v5 )
    return 1;
  v22 = 20;
  v23 = 2LL;
  v10 = 0LL;
  v25 = 2;
  v24 = 1 << v9;
  v11 = RtlInitUnicodeStringEx(&Name, L"USER32.DLL");
  if ( v11 < 0 )
  {
LABEL_44:
    BaseSetLastNTError(v11);
    goto LABEL_36;
  }
  Length = Name.Length;
  if ( Name.Length )
  {
    do
    {
      if ( Name.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
        break;
      v15 = Length == 2;
      Length -= 2;
      Name.Length = Length;
    }
    while ( !v15 );
    if ( Length )
    {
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
          {
            if ( (dwFlags & 2) != 0 )
              v14 = 32772LL;
            else
              v14 = 0x8000LL;
            ProcAddressForCaller(104LL, &v17, 537LL, v14, &v22);
          }
        }
        goto LABEL_36;
      }
      goto LABEL_44;
    }
  }
  BaseSetLastNTError(-1073741811);
LABEL_36:
  FreeLibrary(v10);
  return 1;
}
