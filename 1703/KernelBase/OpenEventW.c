/*
 * XREFs of OpenEventW @ 0x180037020
 * Callers:
 *     OpenEventA @ 0x1800675F0 (OpenEventA.c)
 * Callees:
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x180038470 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     BaseGetNamedObjectDirectory @ 0x180038590 (BaseGetNamedObjectDirectory.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall OpenEventW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  NTSTATUS NamedObjectDirectory; // eax
  __int64 v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  void *v10; // [rsp+80h] [rbp+20h] BYREF
  HANDLE EventHandle; // [rsp+88h] [rbp+28h] BYREF

  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v10);
    if ( NamedObjectDirectory >= 0 )
    {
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
      if ( NamedObjectDirectory >= 0 )
        return EventHandle;
    }
    v7 = (unsigned int)NamedObjectDirectory;
  }
  else
  {
    v7 = 3221225485LL;
  }
  BaseSetLastNTError(v7);
  return 0LL;
}
