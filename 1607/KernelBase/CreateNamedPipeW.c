/*
 * XREFs of CreateNamedPipeW @ 0x18006C8E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateNamedPipeW(
        LPCWSTR lpName,
        DWORD dwOpenMode,
        DWORD dwPipeMode,
        DWORD nMaxInstances,
        DWORD nOutBufferSize,
        DWORD nInBufferSize,
        DWORD nDefaultTimeOut,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  ULONG MaxInstances; // esi
  ULONG v11; // ecx
  PWCH Buffer; // rdi
  LPVOID lpSecurityDescriptor; // rax
  ULONG ShareAccess; // edx
  unsigned int v15; // r11d
  ULONG WriteModeMessage; // r9d
  ACCESS_MASK v17; // r11d
  NTSTATUS v18; // eax
  int v19; // ebx
  ULONG v20; // ecx
  NTSTATUS v22; // r14d
  NTSTATUS v23; // ecx
  PACL pAcl; // [rsp+78h] [rbp-90h] BYREF
  LARGE_INTEGER DefaultTimeOut; // [rsp+80h] [rbp-88h] BYREF
  HANDLE NamedPipeFileHandle; // [rsp+88h] [rbp-80h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+90h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  PCWSTR NtFileNamePart; // [rsp+D0h] [rbp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE SecurityDescriptor[48]; // [rsp+E8h] [rbp-20h] BYREF

  pAcl = 0LL;
  MaxInstances = nMaxInstances;
  if ( nMaxInstances - 1 > 0xFE )
  {
LABEL_34:
    v23 = -1073741811;
LABEL_35:
    BaseSetLastNTError(v23);
    return (HANDLE)-1LL;
  }
  if ( nMaxInstances == 255 )
    MaxInstances = -1;
  if ( !RtlDosPathNameToNtPathName_U(lpName, &NtPathName, &NtFileNamePart, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    return (HANDLE)-1LL;
  }
  ObjectAttributes.RootDirectory = 0LL;
  v11 = 64;
  Buffer = NtPathName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( !lpSecurityAttributes )
    goto LABEL_29;
  lpSecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  if ( lpSecurityAttributes->bInheritHandle )
    v11 = 66;
  ObjectAttributes.SecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  ObjectAttributes.Attributes = v11;
  if ( !lpSecurityDescriptor )
  {
LABEL_29:
    v22 = RtlDefaultNpAcl(&pAcl);
    if ( v22 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      v23 = v22;
      goto LABEL_35;
    }
    RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
    RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, pAcl, 0);
    ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
  }
  if ( nDefaultTimeOut )
    DefaultTimeOut.QuadPart = -10000LL * nDefaultTimeOut;
  else
    DefaultTimeOut.QuadPart = -500000LL;
  if ( (dwOpenMode & 0x3EF3FFFC) != 0 || (dwPipeMode & 0xFFFFFFF0) != 0 )
  {
LABEL_32:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( pAcl )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pAcl);
    goto LABEL_34;
  }
  ShareAccess = 3;
  switch ( dwOpenMode & 3 )
  {
    case 1u:
      ShareAccess = 2;
      v15 = 0x80000000;
      break;
    case 2u:
      ShareAccess = 1;
      v15 = 0x40000000;
      break;
    case 3u:
      v15 = -1073741824;
      break;
    default:
      goto LABEL_32;
  }
  WriteModeMessage = ((unsigned __int8)dwPipeMode >> 2) & 1;
  v17 = dwOpenMode & 0x10C0000 | 0x100000 | v15;
  if ( (dwPipeMode & 8) != 0 )
    WriteModeMessage |= 2u;
  v18 = NtCreateNamedPipeFile(
          &NamedPipeFileHandle,
          v17,
          &ObjectAttributes,
          &IoStatusBlock,
          ShareAccess,
          ((dwOpenMode & 0x80000) == 0) | 2,
          ~(dwOpenMode >> 25) & 0x20 | (dwOpenMode >> 30) & 2,
          WriteModeMessage,
          ((unsigned __int8)dwPipeMode >> 1) & 1,
          dwPipeMode & 1,
          MaxInstances,
          nInBufferSize,
          nOutBufferSize,
          &DefaultTimeOut);
  v19 = v18;
  if ( v18 == -1073741637 || v18 == -1073741808 )
    v19 = -1073741773;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( pAcl )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pAcl);
  if ( v19 < 0 )
  {
    v23 = v19;
    goto LABEL_35;
  }
  if ( IoStatusBlock.Information == 1 )
    v20 = 183;
  else
    v20 = 0;
  RtlSetLastWin32Error(v20);
  return NamedPipeFileHandle;
}
