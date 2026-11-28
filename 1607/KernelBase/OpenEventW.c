/*
 * XREFs of OpenEventW @ 0x180029EE0
 * Callers:
 *     OpenEventA @ 0x1800284B0 (OpenEventA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x18002F480 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     BaseGetNamedObjectDirectory @ 0x18002F5A0 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall OpenEventW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  NTSTATUS NamedObjectDirectory; // eax
  __int64 v6; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  void *v10; // [rsp+80h] [rbp+20h] BYREF
  HANDLE EventHandle; // [rsp+88h] [rbp+28h] BYREF

  if ( !lpName )
  {
    v6 = 3221225485LL;
    goto LABEL_8;
  }
  RtlInitUnicodeString(&DestinationString, lpName);
  NamedObjectDirectory = BaseGetNamedObjectDirectory(&v10);
  if ( NamedObjectDirectory < 0 )
    goto LABEL_7;
  ObjectAttributes.RootDirectory = v10;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = bInheritHandle ? 2 : 0;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
  {
    if ( pfnAdjustObjectAttributesForPrivateNamespace == BasepAdjustObjectAttributesForPrivateNamespace )
      BasepAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
    else
      pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
  }
  NamedObjectDirectory = NtOpenEvent(&EventHandle, dwDesiredAccess, &ObjectAttributes);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_7:
    v6 = (unsigned int)NamedObjectDirectory;
LABEL_8:
    BaseSetLastNTError(v6);
    return 0LL;
  }
  return EventHandle;
}
