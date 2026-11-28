/*
 * XREFs of OpenSemaphoreW @ 0x180013080
 * Callers:
 *     <none>
 * Callees:
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x180012D20 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     BaseGetNamedObjectDirectory @ 0x180012E40 (BaseGetNamedObjectDirectory.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall OpenSemaphoreW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  int NamedObjectDirectory; // eax
  __int64 v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  void *v10; // [rsp+80h] [rbp+20h] BYREF
  HANDLE SemaphoreHandle; // [rsp+88h] [rbp+28h] BYREF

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
        if ( (char *)pfnAdjustObjectAttributesForPrivateNamespace == (char *)BasepAdjustObjectAttributesForPrivateNamespace )
          BasepAdjustObjectAttributesForPrivateNamespace((__int64)&ObjectAttributes);
        else
          pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
      }
      NamedObjectDirectory = NtOpenSemaphore(&SemaphoreHandle, dwDesiredAccess, &ObjectAttributes);
      if ( NamedObjectDirectory >= 0 )
        return SemaphoreHandle;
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
