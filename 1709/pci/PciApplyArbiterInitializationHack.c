/*
 * XREFs of PciApplyArbiterInitializationHack @ 0x1C0001B2C
 * Callers:
 *     PciInitializeArbiters @ 0x1C003336C (PciInitializeArbiters.c)
 * Callees:
 *     <none>
 */

__int64 PciApplyArbiterInitializationHack()
{
  NTSTATUS v0; // ebx
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  int v4; // [rsp+90h] [rbp+10h] BYREF
  ULONG Disposition; // [rsp+98h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+20h] BYREF

  Handle = 0LL;
  v4 = 1;
  v0 = EmClientQueryRuleState(&GUID_EM_PCI_ARBITER_UNREPORTED_MEMORY_AT_F8_RULE, &v4);
  if ( v0 >= 0 && v4 == 2 )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ValueName.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters\\ReservedResources";
    *(_DWORD *)&ValueName.Length = 10223770;
    ObjectAttributes.ObjectName = &ValueName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v0 = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
    if ( v0 >= 0 )
    {
      ValueName.Buffer = L"PCI";
      *(_DWORD *)&ValueName.Length = 524294;
      v0 = ZwSetValueKey(Handle, &ValueName, 0, 1u, L"BrokenMemAtF8", 0x1Cu);
    }
  }
  if ( Handle )
    ZwClose(Handle);
  return (unsigned int)v0;
}
