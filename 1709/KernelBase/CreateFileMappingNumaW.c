/*
 * XREFs of CreateFileMappingNumaW @ 0x180013180
 * Callers:
 *     CreateFileMappingW @ 0x180013150 (CreateFileMappingW.c)
 *     GetFileVersionInfoByHandle @ 0x180021AB0 (GetFileVersionInfoByHandle.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18005C620 (BasepLoadLibraryAsDataFileInternal.c)
 *     CreateFileMappingFromApp @ 0x18007BB90 (CreateFileMappingFromApp.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x180012C50 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateFileMappingNumaW(
        HANDLE hFile,
        LPSECURITY_ATTRIBUTES lpFileMappingAttributes,
        DWORD flProtect,
        DWORD dwMaximumSizeHigh,
        DWORD dwMaximumSizeLow,
        LPCWSTR lpName,
        DWORD nndPreferred)
{
  ULONG AllocationAttributes; // edi
  ACCESS_MASK v11; // esi
  ULONG SectionPageProtection; // ebx
  _OBJECT_ATTRIBUTES *v13; // r8
  int v14; // eax
  LARGE_INTEGER *p_MaximumSize; // r9
  ULONG v16; // ecx
  LPVOID lpSecurityDescriptor; // rdx
  int v19; // ecx
  LARGE_INTEGER MaximumSize; // [rsp+48h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES *v21; // [rsp+50h] [rbp-39h] BYREF
  HANDLE SectionHandle; // [rsp+58h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  int v24; // [rsp+70h] [rbp-19h] BYREF
  __int64 v25; // [rsp+78h] [rbp-11h]
  __int64 v26; // [rsp+80h] [rbp-9h]
  int v27; // [rsp+88h] [rbp-1h]
  LPVOID v28; // [rsp+90h] [rbp+7h]
  __int64 v29; // [rsp+98h] [rbp+Fh]

  if ( nndPreferred - 64 <= 0xFFFFFFBE )
    goto LABEL_26;
  AllocationAttributes = flProtect & 0xDD800000;
  v11 = 983045;
  SectionPageProtection = flProtect & 0xDD800000 ^ flProtect;
  if ( (flProtect & 0xDD800000) == 0 )
    AllocationAttributes = 0x8000000;
  switch ( SectionPageProtection )
  {
    case 4u:
      v11 = 983047;
      break;
    case 0x40u:
      v11 = 983055;
      break;
    case 0x20u:
    case 0x80u:
      v11 = 983053;
      break;
    case 2u:
    case 8u:
      break;
    default:
      goto LABEL_26;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v14 = BaseFormatObjectAttributes((__int64)&v24, (__int64)lpFileMappingAttributes, (__int64)&DestinationString, &v21);
    v13 = v21;
  }
  else
  {
    if ( lpFileMappingAttributes )
    {
      lpSecurityDescriptor = lpFileMappingAttributes->lpSecurityDescriptor;
      v19 = -lpFileMappingAttributes->bInheritHandle;
      v24 = 48;
      v25 = 0LL;
      v26 = 0LL;
      v29 = 0LL;
      v27 = v19 & 2;
      v28 = lpSecurityDescriptor;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v24);
      v13 = (_OBJECT_ATTRIBUTES *)&v24;
    }
    else
    {
      v13 = 0LL;
    }
    v14 = 0;
  }
  if ( v14 < 0 )
    goto LABEL_36;
  if ( dwMaximumSizeLow || dwMaximumSizeHigh )
  {
    p_MaximumSize = &MaximumSize;
    MaximumSize.QuadPart = __PAIR64__(dwMaximumSizeHigh, dwMaximumSizeLow);
  }
  else
  {
    p_MaximumSize = 0LL;
  }
  if ( hFile == (HANDLE)-1LL )
  {
    hFile = 0LL;
    if ( !p_MaximumSize )
    {
LABEL_26:
      RtlSetLastWin32Error(0x57u);
      return 0LL;
    }
  }
  if ( nndPreferred != -1 )
    AllocationAttributes |= nndPreferred + 1;
  v14 = NtCreateSection(&SectionHandle, v11, v13, p_MaximumSize, SectionPageProtection, AllocationAttributes, hFile);
  if ( v14 < 0 )
  {
    if ( v14 == -1073740702 || (unsigned int)(v14 + 1073740674) <= 1 )
      v14 = LdrAppxHandleIntegrityFailure((unsigned int)v14);
LABEL_36:
    BaseSetLastNTError((unsigned int)v14);
    return 0LL;
  }
  if ( v14 == 0x40000000 )
    v16 = 183;
  else
    v16 = 0;
  RtlSetLastWin32Error(v16);
  return SectionHandle;
}
