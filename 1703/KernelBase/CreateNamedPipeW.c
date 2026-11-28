/*
 * XREFs of CreateNamedPipeW @ 0x18006C7E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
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
  ULONG MaxInstances; // r15d
  ULONG v11; // ecx
  PWCH Buffer; // rdi
  LPVOID lpSecurityDescriptor; // rax
  ULONG ShareAccess; // r10d
  unsigned int v15; // r11d
  ACCESS_MASK v16; // r11d
  ULONG WriteModeMessage; // ecx
  NTSTATUS v18; // eax
  int v19; // ebx
  ULONG v20; // ecx
  NTSTATUS v22; // ecx
  NTSTATUS v23; // esi
  PACL pAcl; // [rsp+78h] [rbp-90h] BYREF
  LARGE_INTEGER DefaultTimeOut; // [rsp+80h] [rbp-88h] BYREF
  HANDLE NamedPipeFileHandle; // [rsp+88h] [rbp-80h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+90h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  PCWSTR NtFileNamePart; // [rsp+D0h] [rbp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE SecurityDescriptor[48]; // [rsp+E8h] [rbp-20h] BYREF

  pAcl = 0LL;
  if ( nMaxInstances - 1 > 0xFE )
  {
LABEL_37:
    v22 = -1073741811;
    goto LABEL_28;
  }
  MaxInstances = -1;
  if ( nMaxInstances != 255 )
    MaxInstances = nMaxInstances;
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
    goto LABEL_32;
  lpSecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  if ( lpSecurityAttributes->bInheritHandle )
    v11 = 66;
  ObjectAttributes.SecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  ObjectAttributes.Attributes = v11;
  if ( !lpSecurityDescriptor )
  {
LABEL_32:
    v23 = RtlDefaultNpAcl(&pAcl);
    if ( v23 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      v22 = v23;
      goto LABEL_28;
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
LABEL_35:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( pAcl )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pAcl);
    goto LABEL_37;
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
      goto LABEL_35;
  }
  v16 = dwOpenMode & 0x10C0000 | 0x100000 | v15;
  WriteModeMessage = (dwPipeMode >> 2) & 1 | 2;
  if ( (dwPipeMode & 8) == 0 )
    WriteModeMessage = (dwPipeMode >> 2) & 1;
  v18 = NtCreateNamedPipeFile(
          &NamedPipeFileHandle,
          v16,
          &ObjectAttributes,
          &IoStatusBlock,
          ShareAccess,
          ((dwOpenMode & 0x80000) == 0) | 2,
          ((int)dwOpenMode >> 31) & 2 | ~(dwOpenMode >> 25) & 0x20,
          WriteModeMessage,
          (dwPipeMode >> 1) & 1,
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
    v22 = v19;
LABEL_28:
    BaseSetLastNTError(v22);
    return (HANDLE)-1LL;
  }
  if ( IoStatusBlock.Information == 1 )
    v20 = 183;
  else
    v20 = 0;
  RtlSetLastWin32Error(v20);
  return NamedPipeFileHandle;
}
