/*
 * XREFs of IppDadLogEvent @ 0x1C0164634
 * Callers:
 *     IppNotifyDadWorker @ 0x1C0165050 (IppNotifyDadWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     __report_rangecheckfailure @ 0x1C0118208 (__report_rangecheckfailure.c)
 */

void __fastcall IppDadLogEvent(const struct in_addr *a1, int a2, ULONG a3, _BYTE *a4, unsigned int a5, int a6)
{
  char v6; // bl
  NTSTATUS v8; // eax
  char *v9; // r8
  __int64 v10; // r11
  unsigned int v11; // r10d
  unsigned int v12; // r9d
  __int16 v13; // ax
  __int16 v14; // ax
  unsigned __int16 *ErrorLogEntry; // rax
  unsigned __int16 *v16; // rbx
  ULONG AddressStringLength[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR AddressString[72]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD Src[2]; // [rsp+D0h] [rbp-30h] BYREF
  char v20; // [rsp+D4h] [rbp-2Ch] BYREF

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
    v9 = &v20;
    v10 = a5;
    do
    {
      v11 = *a4 >> 4;
      v12 = *a4 & 0xF;
      v13 = v11 + 48;
      if ( v11 >= 0xA )
        v13 = v11 + 55;
      *((_WORD *)v9 - 2) = v13;
      v14 = v12 + 48;
      if ( v12 >= 0xA )
        v14 = v12 + 55;
      *((_WORD *)v9 - 1) = v14;
      ++a4;
      *(_WORD *)v9 = 45;
      v9 += 6;
      --v10;
    }
    while ( v10 );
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
