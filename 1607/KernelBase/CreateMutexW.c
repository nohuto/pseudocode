/*
 * XREFs of CreateMutexW @ 0x18002F330
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x18002F480 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     BaseGetNamedObjectDirectory @ 0x18002F5A0 (BaseGetNamedObjectDirectory.c)
 *     BaseFormatObjectAttributes @ 0x180030690 (BaseFormatObjectAttributes.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateMutexW(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCWSTR lpName)
{
  void *v3; // rbx
  bool v5; // r14
  int v6; // edi
  void *lpSecurityDescriptor; // rsi
  int NamedObjectDirectory; // eax
  _OBJECT_ATTRIBUTES *p_ObjectAttributes; // r8
  ULONG v10; // ecx
  BOOL bInheritHandle; // eax
  HANDLE MutantHandle; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES *v16; // [rsp+A8h] [rbp+38h] BYREF

  v3 = 0LL;
  v5 = bInitialOwner;
  if ( !lpName )
  {
    NamedObjectDirectory = BaseFormatObjectAttributes(&ObjectAttributes, lpMutexAttributes, 0LL, &v16);
LABEL_17:
    p_ObjectAttributes = v16;
    goto LABEL_9;
  }
  RtlInitUnicodeString(&DestinationString, lpName);
  if ( lpMutexAttributes )
  {
    bInheritHandle = lpMutexAttributes->bInheritHandle;
    lpSecurityDescriptor = lpMutexAttributes->lpSecurityDescriptor;
    v6 = bInheritHandle ? 2 : 0;
  }
  else
  {
    v6 = 0;
    lpSecurityDescriptor = 0LL;
  }
  NamedObjectDirectory = BaseGetNamedObjectDirectory(&v16);
  if ( NamedObjectDirectory < 0 )
    goto LABEL_17;
  ObjectAttributes.RootDirectory = v16;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = v6 | 0x80;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
  {
    if ( pfnAdjustObjectAttributesForPrivateNamespace == BasepAdjustObjectAttributesForPrivateNamespace )
      BasepAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
    else
      pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
  }
  p_ObjectAttributes = &ObjectAttributes;
  NamedObjectDirectory = 0;
LABEL_9:
  if ( NamedObjectDirectory < 0
    || (NamedObjectDirectory = NtCreateMutant(&MutantHandle, 0x1F0001u, p_ObjectAttributes, v5), NamedObjectDirectory < 0) )
  {
    BaseSetLastNTError(NamedObjectDirectory);
  }
  else
  {
    if ( NamedObjectDirectory == 0x40000000 )
      v10 = 183;
    else
      v10 = 0;
    RtlSetLastWin32Error(v10);
    return MutantHandle;
  }
  return v3;
}
