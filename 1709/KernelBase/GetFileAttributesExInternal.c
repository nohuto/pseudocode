/*
 * XREFs of GetFileAttributesExInternal @ 0x180041468
 * Callers:
 *     GetFileAttributesExW @ 0x180041430 (GetFileAttributesExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall GetFileAttributesExInternal(const WCHAR *a1, int a2, __int64 a3)
{
  NTSTATUS v4; // eax
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v7; // edi
  __int64 v9; // rcx
  ULONG v10; // ecx
  _UNICODE_STRING NtFileName; // [rsp+20h] [rbp-59h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+30h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-29h] BYREF
  _FILE_NETWORK_OPEN_INFORMATION FileInformation; // [rsp+80h] [rbp+7h] BYREF

  if ( a2 )
  {
    v10 = 87;
    goto LABEL_13;
  }
  v4 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(a1, &NtFileName, 0LL, &RelativeName);
  if ( v4 >= 0 )
  {
    Buffer = NtFileName.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      NtFileName = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.RootDirectory = ContainingDirectory;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &NtFileName;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtQueryFullAttributesFile(&ObjectAttributes, &FileInformation);
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( v7 >= 0 )
    {
      *(_DWORD *)a3 = FileInformation.FileAttributes;
      *(_QWORD *)(a3 + 4) = FileInformation.CreationTime.QuadPart;
      *(_QWORD *)(a3 + 12) = FileInformation.LastAccessTime.QuadPart;
      *(_QWORD *)(a3 + 20) = FileInformation.LastWriteTime.QuadPart;
      *(_DWORD *)(a3 + 28) = FileInformation.EndOfFile.HighPart;
      *(_DWORD *)(a3 + 32) = FileInformation.EndOfFile.LowPart;
      return 1LL;
    }
    v9 = (unsigned int)v7;
    goto LABEL_8;
  }
  if ( v4 != -1073741801 && v4 != -1073741670 )
  {
    v10 = 3;
LABEL_13:
    RtlSetLastWin32Error(v10);
    return 0LL;
  }
  v9 = (unsigned int)v4;
LABEL_8:
  BaseSetLastNTError(v9);
  return 0LL;
}
