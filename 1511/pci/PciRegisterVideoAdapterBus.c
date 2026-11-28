/*
 * XREFs of PciRegisterVideoAdapterBus @ 0x1C0007F34
 * Callers:
 *     PciProcessNewDevice @ 0x1C0031300 (PciProcessNewDevice.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0004FD0 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 */

__int64 __fastcall PciRegisterVideoAdapterBus(__int64 a1)
{
  NTSTATUS v2; // ebx
  unsigned int *Data; // rdi
  ULONG Disposition; // [rsp+48h] [rbp-39h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-31h] BYREF
  HANDLE v7; // [rsp+60h] [rbp-21h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-19h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-11h] BYREF
  _UNICODE_STRING Class; // [rsp+78h] [rbp-9h] BYREF
  HANDLE v11; // [rsp+88h] [rbp+7h]
  _UNICODE_STRING *p_DestinationString; // [rsp+90h] [rbp+Fh]
  int v13; // [rsp+98h] [rbp+17h]
  __int128 v14; // [rsp+A0h] [rbp+1Fh]
  HANDLE v15; // [rsp+B0h] [rbp+2Fh] BYREF
  wchar_t pszDest[12]; // [rsp+B8h] [rbp+37h] BYREF

  v7 = 0LL;
  Handle = 0LL;
  KeyHandle = 0LL;
  v15 = 0LL;
  *(_DWORD *)&Class.Length = 5;
  RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\HARDWARE\\DESCRIPTION\\System");
  v11 = 0LL;
  p_DestinationString = &DestinationString;
  LODWORD(Class.Buffer) = 48;
  v13 = 576;
  v14 = 0LL;
  v2 = ZwOpenKey(&KeyHandle, 0x2001Fu, (POBJECT_ATTRIBUTES)&Class.Buffer);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"VideoAdapterBusses");
    v11 = KeyHandle;
    p_DestinationString = &DestinationString;
    LODWORD(Class.Buffer) = 48;
    v13 = 576;
    v14 = 0LL;
    v2 = ZwCreateKey(&v15, 0x2001Fu, (POBJECT_ATTRIBUTES)&Class.Buffer, 0, 0LL, 1u, 0LL);
    if ( v2 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"PCIBus");
      v11 = v15;
      LODWORD(Class.Buffer) = 48;
      p_DestinationString = &DestinationString;
      v13 = 576;
      v14 = 0LL;
      v2 = ZwCreateKey(&v7, 0x2001Fu, (POBJECT_ATTRIBUTES)&Class.Buffer, 0, 0LL, 1u, &Disposition);
      if ( v2 >= 0 )
      {
        if ( Disposition != 1
          || (RtlInitUnicodeString(&DestinationString, &word_1C0009870),
              v2 = ZwSetValueKey(v7, &DestinationString, 0, 4u, &Class, 4u),
              v2 >= 0) )
        {
          Data = (unsigned int *)(a1 + 24);
          v2 = RtlStringCchPrintfW(pszDest, 0xAuLL, L"%04d", *Data);
          if ( v2 >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
            v11 = v7;
            LODWORD(Class.Buffer) = 48;
            p_DestinationString = &DestinationString;
            v13 = 576;
            v14 = 0LL;
            v2 = ZwCreateKey(&Handle, 0x2001Fu, (POBJECT_ATTRIBUTES)&Class.Buffer, 0, 0LL, 1u, &Disposition);
            if ( v2 >= 0 && Disposition == 1 )
            {
              RtlInitUnicodeString(&DestinationString, &word_1C0009870);
              v2 = ZwSetValueKey(Handle, &DestinationString, 0, 4u, Data, 4u);
            }
          }
        }
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( v7 )
    ZwClose(v7);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( v15 )
    ZwClose(v15);
  return (unsigned int)v2;
}
