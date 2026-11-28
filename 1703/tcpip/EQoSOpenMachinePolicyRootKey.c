/*
 * XREFs of EQoSOpenMachinePolicyRootKey @ 0x1C02088C4
 * Callers:
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C0207A40 (EQoSpReadAndEstablishPolicyTable.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C0208B10 (EQoSQueryRegValueUnderQoSRootKey.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

NTSTATUS __fastcall EQoSOpenMachinePolicyRootKey(PHANDLE KeyHandle)
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\QoS");
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result < 0 )
    *KeyHandle = 0LL;
  return result;
}
