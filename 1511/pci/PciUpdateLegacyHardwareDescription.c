/*
 * XREFs of PciUpdateLegacyHardwareDescription @ 0x1C00336D0
 * Callers:
 *     PciAddDevice @ 0x1C0037770 (PciAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C0008F00 (memmove.c)
 *     memset @ 0x1C0009240 (memset.c)
 *     PciGetRegistryValue @ 0x1C0033520 (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x1C0034998 (PciOpenKey.c)
 */

__int64 __fastcall PciUpdateLegacyHardwareDescription(__int64 a1)
{
  unsigned __int16 *v1; // rsi
  unsigned int v3; // r12d
  ULONG i; // r15d
  NTSTATUS v5; // ebx
  HANDLE v6; // rdi
  unsigned __int16 v7; // r14
  _DWORD *PoolWithTag; // rbx
  NTSTATUS v9; // edi
  NTSTATUS v10; // eax
  unsigned __int16 *v11; // rax
  int RegistryValue; // eax
  ULONG v13; // r15d
  NTSTATUS v14; // eax
  HANDLE v15; // rcx
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  HANDLE KeyHandle; // [rsp+48h] [rbp-C0h] BYREF
  ULONG ResultLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-B0h] BYREF
  ULONG Disposition; // [rsp+60h] [rbp-A8h] BYREF
  _UNICODE_STRING v23; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE v24; // [rsp+78h] [rbp-90h]
  _UNICODE_STRING String; // [rsp+80h] [rbp-88h] BYREF
  UNICODE_STRING String2; // [rsp+90h] [rbp-78h] BYREF
  UNICODE_STRING String1; // [rsp+A0h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-58h] BYREF
  _UNICODE_STRING ValueName; // [rsp+E0h] [rbp-28h] BYREF
  _OBJECT_ATTRIBUTES v30; // [rsp+F0h] [rbp-18h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp+18h] BYREF
  _DWORD v32[10]; // [rsp+130h] [rbp+28h] BYREF
  _DWORD Data[10]; // [rsp+158h] [rbp+50h] BYREF
  char v34; // [rsp+180h] [rbp+78h] BYREF

  v1 = 0LL;
  v24 = 0LL;
  KeyHandle = 0LL;
  KeWaitForSingleObject(&PciLegacyDescriptionLock, Executive, 0, 0, 0LL);
  if ( (unsigned __int8)PciOpenKey(
                          L"\\REGISTRY\\MACHINE\\HARDWARE\\DESCRIPTION\\System\\MultifunctionAdapter",
                          (__int64)&ResultLength[1]) )
  {
LABEL_2:
    *(_DWORD *)&String.Length = 1310720;
    String.Buffer = (unsigned __int16 *)&v34;
    v3 = 0;
    for ( i = 0; ; ++i )
    {
      v5 = RtlIntegerToUnicodeString(i, 0xAu, &String);
      if ( v5 < 0 )
        break;
      ObjectAttributes.RootDirectory = v24;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &String;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v5 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
      if ( v5 < 0 )
        break;
      if ( Disposition == 1 )
      {
        ZwDeleteKey(KeyHandle);
        ZwClose(KeyHandle);
        memset(Data, 0, 0x24uLL);
        memset(v32, 0, sizeof(v32));
        v13 = i - v3;
        while ( 1 )
        {
          if ( v3 > *(_DWORD *)(a1 + 244) )
          {
            v5 = 0;
            goto LABEL_34;
          }
          v5 = RtlIntegerToUnicodeString(v13 + v3, 0xAu, &String);
          if ( v5 < 0 )
            goto LABEL_34;
          ObjectAttributes.RootDirectory = v24;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &String;
          ObjectAttributes.Attributes = 576;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v5 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
          if ( v5 < 0 )
            goto LABEL_34;
          if ( Disposition != 1 )
          {
            ZwClose(KeyHandle);
            goto LABEL_2;
          }
          v23.Buffer = L"Identifier";
          *(_DWORD *)&v23.Length = 1441812;
          v14 = ZwSetValueKey(KeyHandle, &v23, 0, 1u, L"PCI", 8u);
          v15 = KeyHandle;
          v5 = v14;
          if ( v14 < 0 )
            break;
          v23.Buffer = L"Configuration Data";
          Data[0] = 5;
          Data[1] = v3;
          *(_DWORD *)&v23.Length = 2490404;
          v16 = ZwSetValueKey(KeyHandle, &v23, 0, 9u, Data, 0x10u);
          v15 = KeyHandle;
          v5 = v16;
          if ( v16 < 0 )
            break;
          v23.Buffer = L"Component Information";
          v32[5] = -1;
          *(_DWORD *)&v23.Length = 2883626;
          v17 = ZwSetValueKey(KeyHandle, &v23, 0, 3u, &v32[2], 0x10u);
          v15 = KeyHandle;
          v5 = v17;
          if ( v17 < 0 )
            break;
          ZwClose(KeyHandle);
          ++v3;
        }
        ZwDeleteKey(v15);
        ZwClose(KeyHandle);
        break;
      }
      v6 = KeyHandle;
      Handle = 0LL;
      v7 = 0;
      ResultLength[0] = 0;
      ResultLength[1] = 0;
      PoolWithTag = 0LL;
      RtlInitUnicodeString(&DestinationString, 0LL);
      v30.Length = 48;
      v30.ObjectName = &DestinationString;
      v30.RootDirectory = v6;
      v30.Attributes = 576;
      *(_OWORD *)&v30.SecurityDescriptor = 0LL;
      v9 = ZwOpenKey(&Handle, 0x20019u, &v30);
      if ( v9 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"Identifier");
        v10 = ZwQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, 0LL, 0, ResultLength);
        v9 = v10;
        if ( v10 == -1073741789 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength[0], 0x42696350u);
          if ( PoolWithTag )
          {
            v9 = ZwQueryValueKey(
                   Handle,
                   &ValueName,
                   KeyValuePartialInformation,
                   PoolWithTag,
                   ResultLength[0],
                   &ResultLength[1]);
            if ( v9 >= 0 )
            {
              if ( PoolWithTag[1] == 1 )
              {
                ResultLength[0] -= 12;
                v11 = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength[0], 0x42696350u);
                v1 = v11;
                if ( v11 )
                {
                  memmove(v11, PoolWithTag + 3, ResultLength[0]);
                  v7 = ResultLength[0];
                }
                else
                {
                  v9 = -1073741670;
                }
              }
              else
              {
                v9 = -1073741811;
              }
            }
          }
          else
          {
            v9 = -1073741670;
          }
        }
        else if ( v10 >= 0 )
        {
          v9 = -1073741823;
        }
      }
      if ( Handle )
        ZwClose(Handle);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0x42696350u);
      if ( v9 >= 0 )
      {
        String2.MaximumLength = v7;
        *(_DWORD *)&String1.Length = 524294;
        String2.Length = v7 - 2;
        String1.Buffer = L"PCI";
        String2.Buffer = v1;
        if ( RtlEqualUnicodeString(&String1, &String2, 0) )
        {
          ExFreePoolWithTag(v1, 0x42696350u);
          Handle = 0LL;
          RegistryValue = PciGetRegistryValue(L"Configuration Data", 0LL, KeyHandle, 9, &Handle, &ResultLength[1]);
          v1 = (unsigned __int16 *)Handle;
          if ( RegistryValue >= 0 )
          {
            if ( *((_DWORD *)Handle + 1) == *(_DWORD *)(a1 + 244) )
            {
              ZwClose(KeyHandle);
              ExFreePoolWithTag(v1, 0x42696350u);
              v5 = 0;
              break;
            }
            ++v3;
          }
        }
        ExFreePoolWithTag(v1, 0x42696350u);
      }
      ZwClose(KeyHandle);
      v1 = 0LL;
    }
  }
  else
  {
    v5 = ResultLength[1];
  }
LABEL_34:
  if ( v24 )
    ZwClose(v24);
  KeSetEvent(&PciLegacyDescriptionLock, 0, 0);
  return (unsigned int)v5;
}
