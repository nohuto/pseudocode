/*
 * XREFs of CreateMutexW @ 0x18001C190
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x18001CB20 (BaseFormatObjectAttributes.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

HANDLE __stdcall CreateMutexW(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCWSTR lpName)
{
  void *v3; // rbx
  bool v5; // si
  NTSTATUS v6; // eax
  _OBJECT_ATTRIBUTES *p_ObjectAttributes; // r8
  bool bInheritHandle; // cf
  void *lpSecurityDescriptor; // rax
  ULONG v10; // ecx
  HANDLE MutantHandle; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES *v15; // [rsp+A8h] [rbp+38h] BYREF

  v3 = 0LL;
  v5 = bInitialOwner;
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v6 = BaseFormatObjectAttributes(&ObjectAttributes, lpMutexAttributes, &DestinationString, &v15);
    p_ObjectAttributes = v15;
  }
  else
  {
    if ( lpMutexAttributes )
    {
      bInheritHandle = lpMutexAttributes->bInheritHandle;
      ObjectAttributes.Length = 48;
      lpSecurityDescriptor = lpMutexAttributes->lpSecurityDescriptor;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = bInheritHandle ? 2 : 0;
      ObjectAttributes.ObjectName = 0LL;
      ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
      p_ObjectAttributes = &ObjectAttributes;
    }
    else
    {
      p_ObjectAttributes = 0LL;
    }
    v6 = 0;
  }
  if ( v6 < 0 || (v6 = NtCreateMutant(&MutantHandle, 0x1F0001u, p_ObjectAttributes, v5), v6 < 0) )
  {
    BaseSetLastNTError((unsigned int)v6);
  }
  else
  {
    if ( v6 == 0x40000000 )
      v10 = 183;
    else
      v10 = 0;
    RtlSetLastWin32Error(v10);
    return MutantHandle;
  }
  return v3;
}
