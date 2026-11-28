/*
 * XREFs of IppDadLogEvent @ 0x1C01695D8
 * Callers:
 *     IppNotifyDadWorker @ 0x1C016A0A0 (IppNotifyDadWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     __report_rangecheckfailure @ 0x1C01169A0 (__report_rangecheckfailure.c)
 */

void __fastcall IppDadLogEvent(const struct in_addr *a1, int a2, ULONG a3, _BYTE *a4, unsigned int a5, int a6)
{
  char v6; // bl
  NTSTATUS v8; // eax
  unsigned int v9; // r9d
  unsigned int v10; // r8d
  unsigned int v11; // r10d
  __int16 v12; // cx
  __int64 v13; // r11
  __int16 v14; // r8
  unsigned __int16 *ErrorLogEntry; // rax
  unsigned __int16 *v16; // rbx
  ULONG AddressStringLength[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR AddressString[72]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD Src[96]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = 4;
  AddressStringLength[0] = 65;
  if ( a2 == 4 )
    v8 = RtlIpv4AddressToStringExW(a1, 0, AddressString, AddressStringLength);
  else
    v8 = RtlIpv6AddressToStringExW((const struct in6_addr *)a1, a3, 0, AddressString, AddressStringLength);
  if ( v8 >= 0 )
  {
    v6 = AddressStringLength[0];
  }
  else
  {
    wcscpy((wchar_t *)AddressString, L"???");
    AddressStringLength[0] = 4;
  }
  if ( a5 )
  {
    v9 = 0;
    do
    {
      v10 = *a4 >> 4;
      v11 = *a4 & 0xF;
      v12 = v10 + 48;
      if ( v10 >= 0xA )
        v12 = v10 + 55;
      v13 = 3 * v9;
      Src[v13] = v12;
      v14 = v11 + 48;
      if ( v11 >= 0xA )
        v14 = v11 + 55;
      ++v9;
      Src[(unsigned int)(v13 + 1)] = v14;
      ++a4;
      Src[(unsigned int)(v13 + 2)] = 45;
    }
    while ( v9 < a5 );
    if ( 2 * (unsigned __int64)(a5 + 2 * a5 - 1) >= 0xC0 )
      _report_rangecheckfailure();
    Src[2 * a5 - 1 + a5] = 0;
  }
  ErrorLogEntry = (unsigned __int16 *)IoAllocateErrorLogEntry(IppDeviceObject, 2 * (3 * (unsigned __int8)a5 + v6) + 44);
  v16 = ErrorLogEntry;
  if ( ErrorLogEntry )
  {
    *((_DWORD *)ErrorLogEntry + 3) = a6;
    *((_DWORD *)ErrorLogEntry + 4) = 2;
    *((_DWORD *)ErrorLogEntry + 1) = 2883586;
    ErrorLogEntry[1] = 0;
    memmove(ErrorLogEntry + 22, AddressString, 2LL * AddressStringLength[0]);
    memmove((char *)&v16[AddressStringLength[0]] + v16[3], Src, 6LL * a5);
    IoWriteErrorLogEntry(v16);
  }
}
