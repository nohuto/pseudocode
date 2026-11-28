/*
 * XREFs of OpenFileMappingW @ 0x180012B20
 * Callers:
 *     OutputDebugStringA @ 0x1800133A0 (OutputDebugStringA.c)
 *     OpenFileMappingFromApp @ 0x1800E5940 (OpenFileMappingFromApp.c)
 * Callees:
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x180012D20 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     BaseGetNamedObjectDirectory @ 0x180012E40 (BaseGetNamedObjectDirectory.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall OpenFileMappingW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  int *v4; // rdi
  void *v5; // rsi
  NTSTATUS NamedObjectDirectory; // eax
  _OBJECT_ATTRIBUTES *p_ObjectAttributes; // r8
  __int64 v9; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-60h] BYREF
  int v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-48h]
  int v13; // [rsp+40h] [rbp-40h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES *v15; // [rsp+B0h] [rbp+30h] BYREF
  HANDLE SectionHandle; // [rsp+B8h] [rbp+38h] BYREF

  if ( lpName )
  {
    if ( bInheritHandle )
    {
      v12 = 0LL;
      v4 = &v11;
      v11 = 24;
      v13 = 1;
    }
    else
    {
      v4 = 0LL;
    }
    RtlInitUnicodeString(&DestinationString, lpName);
    if ( v4 )
    {
      v5 = (void *)*((_QWORD *)v4 + 1);
      LODWORD(v4) = v4[4] != 0 ? 2 : 0;
    }
    else
    {
      v5 = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v15);
    if ( NamedObjectDirectory < 0 )
    {
      p_ObjectAttributes = v15;
    }
    else
    {
      ObjectAttributes.SecurityQualityOfService = 0LL;
      ObjectAttributes.RootDirectory = v15;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = (unsigned int)v4 | 0x80;
      ObjectAttributes.SecurityDescriptor = v5;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
      {
        if ( pfnAdjustObjectAttributesForPrivateNamespace == BasepAdjustObjectAttributesForPrivateNamespace )
          BasepAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
        else
          pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
      }
      p_ObjectAttributes = &ObjectAttributes;
      NamedObjectDirectory = 0;
    }
    if ( NamedObjectDirectory >= 0 )
    {
      if ( dwDesiredAccess == 1 )
      {
        dwDesiredAccess = 4;
      }
      else if ( (dwDesiredAccess & 0x20) != 0 )
      {
        dwDesiredAccess = dwDesiredAccess & 0xFFFFFFD7 | 8;
      }
      NamedObjectDirectory = NtOpenSection(&SectionHandle, dwDesiredAccess, p_ObjectAttributes);
      if ( NamedObjectDirectory >= 0 )
        return SectionHandle;
    }
    v9 = (unsigned int)NamedObjectDirectory;
  }
  else
  {
    v9 = 3221225485LL;
  }
  BaseSetLastNTError(v9);
  return 0LL;
}
