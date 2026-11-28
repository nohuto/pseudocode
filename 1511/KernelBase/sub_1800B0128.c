/*
 * XREFs of sub_1800B0128 @ 0x1800B0128
 * Callers:
 *     sub_1800AFF64 @ 0x1800AFF64 (sub_1800AFF64.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800B0128(ACCESS_MASK DesiredAccess, char a2, _UNICODE_STRING *a3, HANDLE *a4, PULONG Disposition)
{
  int result; // eax
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  if ( !a3 || !Disposition )
    return -1073741811;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a3;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  *Disposition = 2;
  result = ZwOpenKey(a4, DesiredAccess, &ObjectAttributes);
  if ( result < 0 && (a2 & 2) != 0 )
    return ZwCreateKey(a4, DesiredAccess, &ObjectAttributes, 0, 0LL, 0, Disposition);
  return result;
}
