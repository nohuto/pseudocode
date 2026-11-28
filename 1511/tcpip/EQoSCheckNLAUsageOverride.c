/*
 * XREFs of EQoSCheckNLAUsageOverride @ 0x1C01DEDA0
 * Callers:
 *     EQoSInitializePolicyGlobals @ 0x1C020D51C (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TemplateEventDescriptor @ 0x1C014A394 (TemplateEventDescriptor.c)
 */

int EQoSCheckNLAUsageOverride()
{
  SIZE_T v0; // rax
  __int64 v1; // rcx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING ValueName; // [rsp+80h] [rbp-80h] BYREF
  _DWORD VersionInformation[72]; // [rsp+90h] [rbp-70h] BYREF
  __int64 KeyValueInformation; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 Source1; // [rsp+1B8h] [rbp+B8h] BYREF

  KeyHandle = 0LL;
  ResultLength = 0;
  memset(&VersionInformation[1], 0, 0x118uLL);
  VersionInformation[0] = 284;
  LODWORD(v0) = RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation);
  if ( (v0 & 0x80000000) == 0LL && BYTE2(VersionInformation[70]) == 1 )
  {
    EQoSPolicyUseNLA = 1;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\QoS");
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LODWORD(v0) = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( (v0 & 0x80000000) == 0LL )
    {
      RtlInitUnicodeString(&ValueName, L"Do not use NLA");
      KeyValueInformation = 0LL;
      Source1 = 0LL;
      LODWORD(v0) = ZwQueryValueKey(
                      KeyHandle,
                      &ValueName,
                      KeyValuePartialInformation,
                      &KeyValueInformation,
                      0x10u,
                      &ResultLength);
      if ( (v0 & 0x80000000) == 0LL && HIDWORD(KeyValueInformation) == 1 )
      {
        v0 = RtlCompareMemory((char *)&Source1 + 4, L"1", 4uLL);
        if ( v0 == 4 )
        {
          LODWORD(v0) = Microsoft_Windows_EQoSEnableBits;
          EQoSPolicyUseNLA = 0;
          if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
            LODWORD(v0) = TemplateEventDescriptor(v1, &LocalSettingDontUseNlaInfo);
        }
      }
    }
    if ( KeyHandle )
      LODWORD(v0) = ZwClose(KeyHandle);
  }
  else
  {
    EQoSPolicyUseNLA = 0;
  }
  return v0;
}
