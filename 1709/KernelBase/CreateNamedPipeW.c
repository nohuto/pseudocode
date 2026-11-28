/*
 * XREFs of CreateNamedPipeW @ 0x180073690
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
  ULONG ShareAccess; // r11d
  int v15; // esi
  ULONG WriteModeMessage; // edx
  NTSTATUS v17; // eax
  int v18; // ebx
  ULONG v19; // ecx
  NTSTATUS v21; // esi
  NTSTATUS v22; // ecx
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
LABEL_34:
    v22 = -1073741811;
LABEL_35:
    BaseSetLastNTError(v22);
    return (HANDLE)-1LL;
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
    goto LABEL_28;
  lpSecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  if ( lpSecurityAttributes->bInheritHandle )
    v11 = 66;
  ObjectAttributes.SecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  ObjectAttributes.Attributes = v11;
  if ( !lpSecurityDescriptor )
  {
LABEL_28:
    v21 = RtlDefaultNpAcl(&pAcl);
    if ( v21 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      v22 = v21;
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
      v15 = -2146435072;
      ShareAccess = 2;
      break;
    case 2u:
      v15 = 1074790400;
      ShareAccess = 1;
      break;
    case 3u:
      v15 = -1072693248;
      break;
    default:
      goto LABEL_32;
  }
  WriteModeMessage = (dwPipeMode >> 2) & 1 | 2;
  if ( (dwPipeMode & 8) == 0 )
    WriteModeMessage = (dwPipeMode >> 2) & 1;
  v17 = NtCreateNamedPipeFile(
          &NamedPipeFileHandle,
          v15 | dwOpenMode & 0x10C0000,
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
  v18 = v17;
  if ( v17 == -1073741637 || v17 == -1073741808 )
    v18 = -1073741773;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( pAcl )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pAcl);
  if ( v18 < 0 )
  {
    v22 = v18;
    goto LABEL_35;
  }
  if ( IoStatusBlock.Information == 1 )
    v19 = 183;
  else
    v19 = 0;
  RtlSetLastWin32Error(v19);
  return NamedPipeFileHandle;
}
