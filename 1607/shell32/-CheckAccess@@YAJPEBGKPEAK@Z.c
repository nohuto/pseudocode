/*
 * XREFs of ?CheckAccess@@YAJPEBGKPEAK@Z @ 0x1804543D8
 * Callers:
 *     ?_HasMoveAccess@CFSTransfer@@AEAAHXZ @ 0x180458C70 (-_HasMoveAccess@CFSTransfer@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CheckAccess(const unsigned __int16 *a1, ACCESS_MASK a2, unsigned int *a3)
{
  unsigned int v5; // ebx
  NTSTATUS v6; // ebx
  HANDLE FileHandle; // [rsp+30h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-21h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+68h] [rbp+Fh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp+1Fh] BYREF

  *a3 = 0;
  NtPathName.Length = 0;
  *(_QWORD *)&NtPathName.MaximumLength = 0LL;
  *(_DWORD *)((char *)&NtPathName.Buffer + 2) = 0;
  HIWORD(NtPathName.Buffer) = 0;
  v5 = -2147024882;
  if ( RtlDosPathNameToNtPathName_U(a1, &NtPathName, 0LL, 0LL) )
  {
    memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
    ObjectAttributes.ObjectName = &NtPathName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    FileHandle = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = NtOpenFile(&FileHandle, a2, &ObjectAttributes, &IoStatusBlock, 3u, 0);
    if ( !v6 )
    {
      *a3 |= a2;
      CloseHandle(FileHandle);
    }
    v5 = v6 | 0x10000000;
    RtlFreeUnicodeString(&NtPathName);
  }
  return v5;
}
