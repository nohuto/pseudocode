/*
 * XREFs of OpenSemaphoreW @ 0x1800695B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x18002F480 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     BaseGetNamedObjectDirectory @ 0x18002F5A0 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall OpenSemaphoreW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  NTSTATUS NamedObjectDirectory; // eax
  NTSTATUS v6; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  void *v10; // [rsp+80h] [rbp+20h] BYREF
  HANDLE SemaphoreHandle; // [rsp+88h] [rbp+28h] BYREF

  if ( !lpName )
  {
    v6 = -1073741811;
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
    if ( (char *)pfnAdjustObjectAttributesForPrivateNamespace == (char *)BasepAdjustObjectAttributesForPrivateNamespace )
      BasepAdjustObjectAttributesForPrivateNamespace((__int64)&ObjectAttributes);
    else
      pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
  }
  NamedObjectDirectory = NtOpenSemaphore(&SemaphoreHandle, dwDesiredAccess, &ObjectAttributes);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_7:
    v6 = NamedObjectDirectory;
LABEL_8:
    BaseSetLastNTError(v6);
    return 0LL;
  }
  return SemaphoreHandle;
}
