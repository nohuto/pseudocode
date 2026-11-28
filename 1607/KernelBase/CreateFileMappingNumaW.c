/*
 * XREFs of CreateFileMappingNumaW @ 0x1800586E0
 * Callers:
 *     CreateFileMappingW @ 0x1800586B0 (CreateFileMappingW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180030690 (BaseFormatObjectAttributes.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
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
  bool bInheritHandle; // cf
  LARGE_INTEGER MaximumSize; // [rsp+48h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES *v20; // [rsp+50h] [rbp-39h] BYREF
  HANDLE SectionHandle; // [rsp+58h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  int v23; // [rsp+70h] [rbp-19h] BYREF
  __int64 v24; // [rsp+78h] [rbp-11h]
  __int64 v25; // [rsp+80h] [rbp-9h]
  int v26; // [rsp+88h] [rbp-1h]
  LPVOID lpSecurityDescriptor; // [rsp+90h] [rbp+7h]
  __int64 v28; // [rsp+98h] [rbp+Fh]

  if ( nndPreferred - 64 <= 0xFFFFFFBE )
    goto LABEL_39;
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
      goto LABEL_39;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v14 = BaseFormatObjectAttributes(
            (__int64)&v23,
            (__int64)lpFileMappingAttributes,
            (__int64)&DestinationString,
            (__int64 *)&v20);
    v13 = v20;
  }
  else
  {
    if ( lpFileMappingAttributes )
    {
      bInheritHandle = lpFileMappingAttributes->bInheritHandle;
      v23 = 48;
      lpSecurityDescriptor = lpFileMappingAttributes->lpSecurityDescriptor;
      v24 = 0LL;
      v25 = 0LL;
      v28 = 0LL;
      v26 = bInheritHandle ? 2 : 0;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v23);
      v13 = (_OBJECT_ATTRIBUTES *)&v23;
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
LABEL_39:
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
    BaseSetLastNTError(v14);
    return 0LL;
  }
  if ( v14 == 0x40000000 )
    v16 = 183;
  else
    v16 = 0;
  RtlSetLastWin32Error(v16);
  return SectionHandle;
}
