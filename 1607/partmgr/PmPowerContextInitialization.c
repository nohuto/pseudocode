/*
 * XREFs of PmPowerContextInitialization @ 0x1C00090C0
 * Callers:
 *     PmPowerCounterEnable @ 0x1C0009490 (PmPowerCounterEnable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     PmQueryDWORDValueKey @ 0x1C0009590 (PmQueryDWORDValueKey.c)
 */

__int64 __fastcall PmPowerContextInitialization(_WORD *a1, int a2)
{
  NTSTATUS DWORDValueKey; // ebx
  int v4; // edx
  int v5; // edx
  const wchar_t *v6; // rdx
  _DWORD *v7; // rdi
  unsigned int v8; // esi
  _QWORD *v9; // r14
  __int64 v10; // rdi
  int v11; // esi
  unsigned int v12; // r14d
  HANDLE v13; // rcx
  unsigned int v14; // eax
  int v16; // [rsp+28h] [rbp-E0h]
  HANDLE Handle; // [rsp+30h] [rbp-D8h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B8h] BYREF
  _UNICODE_STRING String; // [rsp+80h] [rbp-88h] BYREF
  HANDLE v22; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v23[10]; // [rsp+98h] [rbp-70h] BYREF
  char v24; // [rsp+E8h] [rbp-20h] BYREF

  v23[0] = L"SmallRandomReadPowerMw";
  v23[1] = L"SmallRandomWritePowerMw";
  v23[2] = L"SmallSequentialReadPowerMw";
  v23[3] = L"SmallSequentialWritePowerMw";
  v23[4] = L"LargeRandomReadPowerMw";
  v23[5] = L"LargeRandomWritePowerMw";
  v23[6] = L"LargeSequentialReadPowerMw";
  v23[7] = L"LargeSequentialWritePowerMw";
  v23[8] = L"FlushPowerMw";
  KeyHandle = 0LL;
  DWORDValueKey = 0;
  Handle = 0LL;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          return (unsigned int)DWORDValueKey;
        v6 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\NVME";
      }
      else
      {
        v6 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\HDD";
      }
    }
    else
    {
      v6 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\SSD";
    }
  }
  else
  {
    v6 = (const wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\Storage\\SD";
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)v6);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  DWORDValueKey = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( DWORDValueKey >= 0 )
  {
    v7 = a1 + 84;
    v8 = 0;
    v9 = v23;
    while ( 1 )
    {
      DWORDValueKey = PmQueryDWORDValueKey(KeyHandle);
      if ( DWORDValueKey < 0 )
        break;
      ++v8;
      *v7 = v16;
      ++v9;
      ++v7;
      if ( v8 >= 9 )
      {
        DWORDValueKey = PmQueryDWORDValueKey(KeyHandle);
        if ( DWORDValueKey >= 0 )
        {
          *a1 = v16;
          if ( (unsigned __int16)(v16 - 1) > 4u )
          {
            DWORDValueKey = -1073741811;
          }
          else
          {
            RtlInitUnicodeString(&DestinationString, L"IdleState");
            ObjectAttributes.RootDirectory = KeyHandle;
            ObjectAttributes.Attributes = 576;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.Length = 48;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            DWORDValueKey = ZwOpenKey(&v22, 0x20019u, &ObjectAttributes);
            if ( DWORDValueKey >= 0 )
            {
              v10 = 0LL;
              v11 = 0;
              String.MaximumLength = 28;
              String.Buffer = (PWCH)&v24;
              if ( *a1 )
              {
                while ( 1 )
                {
                  v12 = v11 + 1;
                  String.Length = 26;
                  DWORDValueKey = RtlIntegerToUnicodeString(v11 + 1, 0xAu, &String);
                  if ( DWORDValueKey < 0 )
                    break;
                  ObjectAttributes.RootDirectory = v22;
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = &String;
                  ObjectAttributes.Attributes = 576;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  DWORDValueKey = ZwOpenKey(&Handle, 0x20019u, &ObjectAttributes);
                  if ( DWORDValueKey < 0 )
                    break;
                  v10 = (__int64)&a1[16 * v11 + 4];
                  DWORDValueKey = PmQueryDWORDValueKey(Handle);
                  if ( DWORDValueKey < 0 )
                    break;
                  *(_QWORD *)v10 = (unsigned int)(10000 * v16);
                  DWORDValueKey = PmQueryDWORDValueKey(Handle);
                  if ( DWORDValueKey < 0 )
                    break;
                  *(_QWORD *)(v10 + 8) = (unsigned int)(10000 * v16);
                  DWORDValueKey = PmQueryDWORDValueKey(Handle);
                  if ( DWORDValueKey < 0 )
                    break;
                  *(_QWORD *)(v10 + 16) = (unsigned int)(10000 * v16);
                  DWORDValueKey = PmQueryDWORDValueKey(Handle);
                  if ( DWORDValueKey < 0 )
                    break;
                  v13 = Handle;
                  *(_DWORD *)(v10 + 24) = v16;
                  ZwClose(v13);
                  v14 = (unsigned __int16)*a1;
                  ++v11;
                  Handle = 0LL;
                  if ( v12 >= v14 )
                    goto LABEL_24;
                }
              }
              else
              {
LABEL_24:
                *(_QWORD *)(v10 + 16) = -1LL;
              }
            }
          }
        }
        break;
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)DWORDValueKey;
}
