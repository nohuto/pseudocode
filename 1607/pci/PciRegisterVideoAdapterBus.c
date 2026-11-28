/*
 * XREFs of PciRegisterVideoAdapterBus @ 0x1C0007D58
 * Callers:
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0008040 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 */

__int64 __fastcall PciRegisterVideoAdapterBus(__int64 a1)
{
  NTSTATUS v2; // ebx
  unsigned int *Data; // rdi
  ULONG Disposition; // [rsp+48h] [rbp-39h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-31h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-21h] BYREF
  _UNICODE_STRING Class; // [rsp+68h] [rbp-19h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-9h] BYREF
  HANDLE v10; // [rsp+80h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp+7h] BYREF
  wchar_t pszDest[12]; // [rsp+B8h] [rbp+37h] BYREF

  Handle = 0LL;
  Class.Buffer = 0LL;
  KeyHandle = 0LL;
  v10 = 0LL;
  *(_DWORD *)&Class.Length = 5;
  RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\HARDWARE\\DESCRIPTION\\System");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"VideoAdapterBusses");
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v2 = ZwCreateKey(&v10, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, 0LL);
    if ( v2 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"PCIBus");
      ObjectAttributes.RootDirectory = v10;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v2 = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
      if ( v2 >= 0 )
      {
        if ( Disposition != 1
          || (RtlInitUnicodeString(&DestinationString, &word_1C0009810),
              v2 = ZwSetValueKey(Handle, &DestinationString, 0, 4u, &Class, 4u),
              v2 >= 0) )
        {
          Data = (unsigned int *)(a1 + 24);
          v2 = RtlStringCchPrintfW(pszDest, 0xAuLL, L"%04d", *Data);
          if ( v2 >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
            ObjectAttributes.RootDirectory = Handle;
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Attributes = 576;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v2 = ZwCreateKey((PHANDLE)&Class.Buffer, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
            if ( v2 >= 0 && Disposition == 1 )
            {
              RtlInitUnicodeString(&DestinationString, &word_1C0009810);
              v2 = ZwSetValueKey(Class.Buffer, &DestinationString, 0, 4u, Data, 4u);
            }
          }
        }
      }
    }
  }
  if ( Class.Buffer )
    ZwClose(Class.Buffer);
  if ( Handle )
    ZwClose(Handle);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( v10 )
    ZwClose(v10);
  return (unsigned int)v2;
}
